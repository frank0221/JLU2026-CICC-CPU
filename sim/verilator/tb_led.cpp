#include <cstdint>
#include <array>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <queue>

#if defined(_WIN32) || defined(__CYGWIN__)
#include <conio.h>
#endif

#include "Vstudent_top.h"
#include "verilated.h"

static vluint64_t main_time = 0;

double sc_time_stamp() {
    return static_cast<double>(main_time);
}

// 250MHz 物理主频下 115200 波特率分频周期数 = 250,000,000 / 115200 = 2170 周期/bit
static const uint64_t BAUD_DIV_115200 = 2170;

// 精准 115200 波特率串口解调器
struct UartDemodulator {
    enum State { IDLE, SAMPLING } state = IDLE;
    uint64_t cnt = 0;
    int bit_cnt = 0;
    uint8_t shift = 0;
    uint8_t prev_tx = 1;

    void step(uint8_t tx_val) {
        if (state == IDLE) {
            if (prev_tx == 1 && tx_val == 0) { // 精准捕获 Start bit 起始位下降沿
                state = SAMPLING;
                cnt = 0;
                bit_cnt = 0;
                shift = 0;
            }
        } else if (state == SAMPLING) {
            ++cnt;
            // 精准计算数据位 0..7 的中点采样时刻 (1.5, 2.5, ..., 8.5 bit 周期)
            const uint64_t target_sample = (BAUD_DIV_115200 * 3 / 2) + static_cast<uint64_t>(bit_cnt) * BAUD_DIV_115200;
            if (cnt == target_sample) {
                shift |= (static_cast<uint8_t>(tx_val & 1) << bit_cnt);
                bit_cnt++;
                if (bit_cnt == 8) {
                    std::putchar(shift);
                    std::fflush(stdout);
                    state = IDLE; // 8数据位采完立即解锁 IDLE，绝不漏掉后续连续字节的 Start bit
                }
            }
        }
        prev_tx = tx_val;
    }
};

struct UartModulator {
    enum State { IDLE, BITS } state = IDLE;
    uint64_t cnt = 0;
    int bit_cnt = 0;
    uint16_t frame = 0x3FF;
    std::queue<uint8_t> send_q;

    uint8_t step() {
#if defined(_WIN32) || defined(__CYGWIN__)
        if (_kbhit()) {
            int ch = _getch();
            if (ch == '\r') ch = '\n';
            send_q.push(static_cast<uint8_t>(ch));
        }
#endif

        if (state == IDLE) {
            if (!send_q.empty()) {
                uint8_t byte = send_q.front();
                send_q.pop();
                frame = (1u << 9) | (static_cast<uint16_t>(byte) << 1) | 0u; // {1'b1, byte, 1'b0}
                state = BITS;
                cnt = 0;
                bit_cnt = 0;
            }
            return 1;
        } else {
            uint8_t out_bit = (frame >> bit_cnt) & 1;
            if (++cnt >= BAUD_DIV_115200) {
                cnt = 0;
                if (++bit_cnt >= 10) {
                    state = IDLE;
                }
            }
            return out_bit;
        }
    }
};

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

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);

    const uint64_t max_cycles = parse_cycles(argc, argv, 0ULL);
    uint32_t stop_led = 0;
    const bool stop_on_led = parse_u32_arg(argc, argv, "+stop-led", &stop_led);
    Vstudent_top top;

    top.w_cpu_clk = 0;
    top.w_clk_50Mhz = 0;
    top.w_clk_rst = 1;
    top.virtual_key = 0;
    top.virtual_sw = 0;
    top.i_uart_rx = 1;

    UartDemodulator uart_rx_demod;
    UartModulator uart_tx_mod;

    for (uint64_t cycle = 0; (max_cycles == 0 || cycle < max_cycles) && !Verilated::gotFinish(); ++cycle) {
        top.w_clk_rst = (cycle < 20) ? 1 : 0;
        top.w_clk_50Mhz = (cycle % 4 < 2) ? 0 : 1;

        // 驱动模拟键盘按键发送串行流给 CPU
        top.i_uart_rx = uart_tx_mod.step();

        top.w_cpu_clk = 0;
        top.eval();
        ++main_time;

        top.w_cpu_clk = 1;
        top.eval();
        ++main_time;

        // 监听 CPU 串口引脚发送，并在控制台上解调打印
        uart_rx_demod.step(top.o_uart_tx);

        const uint32_t led = static_cast<uint32_t>(top.virtual_led);
        if (stop_on_led && led == stop_led) {
            std::printf("\n[sim] stop-led matched 0x%08x at cycle %llu\n",
                        led,
                        static_cast<unsigned long long>(cycle));
            break;
        }
    }

    top.final();
    return 0;
}
