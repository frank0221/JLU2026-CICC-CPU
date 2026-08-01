#include <cstdint>
#include <array>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>

#include "Vstudent_top.h"
#include "verilated.h"

static vluint64_t main_time = 0;

double sc_time_stamp() {
    return static_cast<double>(main_time);
}

static uint64_t parse_cycles(int argc, char **argv, uint64_t default_cycles) {
    const char *prefix = "+cycles=";
    const size_t prefix_len = std::strlen(prefix);

    for (int i = 1; i < argc; ++i) {
        if (std::strncmp(argv[i], prefix, prefix_len) == 0) {
            return std::strtoull(argv[i] + prefix_len, nullptr, 0);
        }
    }

    return default_cycles;
}

static uint64_t parse_u64_arg(int argc, char **argv, const char *name, uint64_t default_value) {
    const size_t name_len = std::strlen(name);

    for (int i = 1; i < argc; ++i) {
        if (std::strncmp(argv[i], name, name_len) == 0 && argv[i][name_len] == '=') {
            return std::strtoull(argv[i] + name_len + 1, nullptr, 0);
        }
    }

    return default_value;
}

static bool parse_u32_arg(int argc, char **argv, const char *name, uint32_t *value) {
    const size_t name_len = std::strlen(name);

    for (int i = 1; i < argc; ++i) {
        if (std::strncmp(argv[i], name, name_len) == 0 && argv[i][name_len] == '=') {
            *value = static_cast<uint32_t>(std::strtoul(argv[i] + name_len + 1, nullptr, 0));
            return true;
        }
    }

    return false;
}

static uint8_t seg_mask(uint64_t raw, int group) {
    return static_cast<uint8_t>((raw >> (group * 10)) & 0x7f);
}

static uint8_t seg_select(uint64_t raw) {
    return static_cast<uint8_t>(
        (((raw >> 38) & 0x3) << 6) |
        (((raw >> 28) & 0x3) << 4) |
        (((raw >> 18) & 0x3) << 2) |
        (((raw >>  8) & 0x3) << 0));
}

static char on(uint8_t seg, int bit, char ch) {
    return (seg & (1u << bit)) ? ch : ' ';
}

static void print_led(uint32_t led) {
    std::printf("led: 0x%08x  ", led);
    for (int i = 31; i >= 0; --i) {
        std::putchar((led & (1u << i)) ? '#' : '.');
        if ((i % 4) == 0 && i != 0) {
            std::putchar('_');
        }
    }
    std::putchar('\n');
}

static void print_led_matrix(uint32_t led) {
    std::printf("led matrix (bit31..bit0)\n");
    for (int row = 0; row < 4; ++row) {
        std::printf("  r%d ", row);
        for (int col = 0; col < 8; ++col) {
            const int bit = 31 - (row * 8 + col);
            std::printf("[%c]", (led & (1u << bit)) ? '#' : '.');
        }
        std::putchar('\n');
    }
}

static void print_seg_ascii(const std::array<uint8_t, 8> &digits) {
    for (int row = 0; row < 3; ++row) {
        for (int pos = 7; pos >= 0; --pos) {
            const uint8_t seg = digits[pos];
            if (row == 0) {
                std::printf(" %c ", on(seg, 0, '_'));
            } else if (row == 1) {
                std::printf("%c%c%c", on(seg, 5, '|'), on(seg, 6, '_'), on(seg, 1, '|'));
            } else {
                std::printf("%c%c%c", on(seg, 4, '|'), on(seg, 3, '_'), on(seg, 2, '|'));
            }
            std::putchar(' ');
        }
        std::putchar('\n');
    }
}

static void update_seg_digits(uint64_t raw, std::array<uint8_t, 8> &digits) {
    const uint8_t select = seg_select(raw);

    for (int group = 0; group < 4; ++group) {
        const uint8_t mask = seg_mask(raw, group);
        const int low_pos = group * 2;
        const int high_pos = low_pos + 1;

        if (select & (1u << low_pos)) {
            digits[low_pos] = mask;
        }
        if (select & (1u << high_pos)) {
            digits[high_pos] = mask;
        }
    }
}

static void print_panel(uint64_t cycle, uint32_t led, uint64_t seg_raw,
                        const std::array<uint8_t, 8> &digits) {
    const uint8_t select = seg_select(seg_raw);

    std::printf("------------------------------------------------------------\n");
    print_led(led);
    print_led_matrix(led);
    std::printf("seg: 0x%010llx at cycle %llu\n",
                static_cast<unsigned long long>(seg_raw & 0xffffffffffULL),
                static_cast<unsigned long long>(cycle));
    std::printf("select en ");
    for (int i = 7; i >= 0; --i) {
        std::putchar((select & (1u << i)) ? '1' : '0');
    }
    std::putchar('\n');
    print_seg_ascii(digits);
    std::fflush(stdout);
}

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);

    const uint64_t max_cycles = parse_cycles(argc, argv, 2000000ULL);
    const uint64_t cnt_ticks_per_cycle = parse_u64_arg(argc, argv, "+cnt-ticks", 1);
    uint32_t stop_led = 0;
    const bool stop_on_led = parse_u32_arg(argc, argv, "+stop-led", &stop_led);
    Vstudent_top top;

    top.w_cpu_clk = 0;
    top.w_clk_50Mhz = 0;
    top.w_clk_rst = 1;
    top.virtual_key = 0;
    top.virtual_sw = 0;

    bool have_panel = false;
    uint32_t last_led = 0;
    uint64_t last_seg = 0;
    std::array<uint8_t, 8> seg_digits{};
    std::array<uint8_t, 8> last_seg_digits{};

    for (uint64_t cycle = 0; cycle < max_cycles && !Verilated::gotFinish(); ++cycle) {
        top.w_clk_rst = (cycle < 20) ? 1 : 0;

        // w_clk_50Mhz (50MHz) is 1/4 of w_cpu_clk (200MHz) frequency.
        // It stays low for 2 CPU cycles, and high for 2 CPU cycles.
        top.w_clk_50Mhz = (cycle % 4 < 2) ? 0 : 1;

        top.w_cpu_clk = 0;
        top.eval();
        ++main_time;

        top.w_cpu_clk = 1;
        top.eval();
        ++main_time;

        const uint32_t led = static_cast<uint32_t>(top.virtual_led);
        const uint64_t seg = static_cast<uint64_t>(top.virtual_seg) & 0xffffffffffULL;
        update_seg_digits(seg, seg_digits);

        if (!have_panel || led != last_led || seg_digits != last_seg_digits) {
            print_panel(cycle, led, seg, seg_digits);
            have_panel = true;
            last_led = led;
            last_seg_digits = seg_digits;
        }
        if (seg != last_seg) {
            last_seg = seg;
        }
        static int stop_countdown = -1;
        if (stop_on_led && led == stop_led && stop_countdown < 0) {
            stop_countdown = 20; // Wait 20 cycles for SEG dynamic multiplexer to complete full scan
        }
        if (stop_countdown > 0) {
            if (--stop_countdown == 0) {
                std::printf("[sim] stop-led matched 0x%08x at cycle %llu\n",
                            led,
                            static_cast<unsigned long long>(cycle));
                break;
            }
        }
    }

    std::printf("[sim] finished at cycle %llu, final led=0x%08x, final seg=0x%010llx\n",
                static_cast<unsigned long long>(max_cycles),
                last_led,
                static_cast<unsigned long long>(last_seg));
    top.final();
    return 0;
}
