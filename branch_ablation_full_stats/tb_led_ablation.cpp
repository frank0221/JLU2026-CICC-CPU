#include <cstdint>
#include <array>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <algorithm>
#include <mutex>
#include <deque>
#include <unordered_map>
#include <vector>
#include <string>

#include "Vstudent_top.h"
#include "verilated.h"

static vluint64_t main_time = 0;

struct BranchEvent {
    uint32_t pc;
    bool taken;
    bool backward;
    bool current_pred;
};

struct FastCommitSample {
    uint64_t cycle = 0;
    uint32_t pc = 0;
    uint32_t inst = 0;
    uint32_t data = 0;
    uint8_t dest = 0;
    uint8_t we = 0;
};

struct PredictorSample {
    bool btb_hit;
    bool local;
    bool gshare;
    bool local_weak;
    bool gshare_strong;
    uint8_t chooser;
};

struct ChooserReplayStats {
    uint64_t matched = 0;
    uint64_t misses = 0;
    uint64_t direction_fixes = 0;
    uint64_t helps = 0;
    uint64_t harms = 0;
};

struct LvpEntry {
    uint32_t tag = 0;
    uint32_t value = 0;
    uint8_t confidence = 0;
    bool valid = false;
    bool poisoned = false;
};

struct LvpOutcome {
    bool predicted = false;
    bool correct = false;
};

struct LvpReplay {
    size_t entries = 0;
    uint8_t threshold = 0;
    bool poison_on_wrong = false;
    std::vector<LvpEntry> table;
    uint64_t loads = 0;
    uint64_t predictions = 0;
    uint64_t correct = 0;
    uint64_t wrong = 0;
    uint64_t dependent_predictions = 0;
    uint64_t dependent_correct = 0;
    uint64_t dependent_wrong = 0;
    bool pending_load = false;
    uint32_t pending_rd = 0;
    LvpOutcome pending_outcome{};

    LvpReplay(size_t entry_count, uint8_t confidence_threshold,
              bool poison_after_wrong = false)
        : entries(entry_count), threshold(confidence_threshold),
          poison_on_wrong(poison_after_wrong), table(entry_count) {}

    void resolve_next(uint32_t next_inst) {
        if (!pending_load) return;
        const uint32_t opcode = next_inst & 0x7fU;
        const uint32_t rs1 = (next_inst >> 15) & 0x1fU;
        const uint32_t rs2 = (next_inst >> 20) & 0x1fU;
        const bool reads_rs1 = opcode == 0x03U || opcode == 0x13U ||
                               opcode == 0x23U || opcode == 0x33U ||
                               opcode == 0x63U || opcode == 0x67U;
        const bool reads_rs2 = opcode == 0x23U || opcode == 0x33U ||
                               opcode == 0x63U;
        const bool dependent = pending_rd != 0 &&
                               ((reads_rs1 && rs1 == pending_rd) ||
                                (reads_rs2 && rs2 == pending_rd));
        if (dependent && pending_outcome.predicted) {
            ++dependent_predictions;
            if (pending_outcome.correct) ++dependent_correct;
            else ++dependent_wrong;
        }
        pending_load = false;
    }

    LvpOutcome observe(uint32_t pc, uint32_t value) {
        ++loads;
        const size_t index = (pc >> 2) & (entries - 1);
        const uint32_t tag = pc >> 2;
        LvpEntry &entry = table[index];
        LvpOutcome outcome;
        outcome.predicted = entry.valid && entry.tag == tag &&
                            !entry.poisoned && entry.confidence >= threshold;
        outcome.correct = outcome.predicted && entry.value == value;
        if (outcome.predicted) {
            ++predictions;
            if (outcome.correct) ++correct;
            else ++wrong;
            if (!outcome.correct && poison_on_wrong)
                entry.poisoned = true;
        }
        if (!entry.valid || entry.tag != tag) {
            entry.valid = true;
            entry.tag = tag;
            entry.value = value;
            entry.confidence = 0;
            entry.poisoned = false;
        } else if (entry.value == value) {
            if (entry.confidence != 3) ++entry.confidence;
        } else {
            entry.value = value;
            entry.confidence = 0;
        }
        return outcome;
    }
};

struct StrideEntry {
    uint32_t tag = 0;
    uint32_t last = 0;
    uint32_t stride = 0;
    uint8_t confidence = 0;
    bool valid = false;
    bool poisoned = false;
};

struct StrideReplay {
    size_t entries;
    uint8_t threshold;
    std::vector<StrideEntry> table;
    uint64_t loads = 0, predictions = 0, wrong = 0;
    uint64_t dependent_predictions = 0, dependent_correct = 0,
             dependent_wrong = 0;
    bool pending_load = false;
    uint32_t pending_rd = 0;
    LvpOutcome pending_outcome{};

    StrideReplay(size_t count, uint8_t confidence_threshold)
        : entries(count), threshold(confidence_threshold), table(count) {}

    void resolve_next(uint32_t inst) {
        if (!pending_load) return;
        const uint32_t opcode = inst & 0x7fU;
        const uint32_t rs1 = (inst >> 15) & 0x1fU;
        const uint32_t rs2 = (inst >> 20) & 0x1fU;
        const bool reads_rs1 = opcode == 0x03U || opcode == 0x13U ||
            opcode == 0x23U || opcode == 0x33U || opcode == 0x63U ||
            opcode == 0x67U;
        const bool reads_rs2 = opcode == 0x23U || opcode == 0x33U ||
            opcode == 0x63U;
        const bool dependent = pending_rd != 0 &&
            ((reads_rs1 && rs1 == pending_rd) ||
             (reads_rs2 && rs2 == pending_rd));
        if (dependent && pending_outcome.predicted) {
            ++dependent_predictions;
            if (pending_outcome.correct) ++dependent_correct;
            else ++dependent_wrong;
        }
        pending_load = false;
    }

    LvpOutcome observe(uint32_t pc, uint32_t value) {
        ++loads;
        StrideEntry &entry = table[(pc >> 2) & (entries - 1)];
        const uint32_t tag = pc >> 2;
        LvpOutcome outcome;
        outcome.predicted = entry.valid && entry.tag == tag &&
            !entry.poisoned && entry.confidence >= threshold;
        outcome.correct = outcome.predicted &&
            (entry.last + entry.stride == value);
        if (outcome.predicted) {
            ++predictions;
            if (!outcome.correct) {
                ++wrong;
                entry.poisoned = true;
            }
        }
        if (!entry.valid || entry.tag != tag) {
            entry = StrideEntry{};
            entry.valid = true;
            entry.tag = tag;
            entry.last = value;
        } else {
            const uint32_t new_stride = value - entry.last;
            if (new_stride == entry.stride) {
                if (entry.confidence != 3) ++entry.confidence;
            } else {
                entry.stride = new_stride;
                entry.confidence = 0;
            }
            entry.last = value;
        }
        return outcome;
    }
};

struct AlternatingEntry {
    uint32_t tag = 0, previous = 0, last = 0;
    uint8_t confidence = 0;
    bool valid = false, have_two = false, poisoned = false;
};

struct AlternatingReplay {
    size_t entries;
    std::vector<AlternatingEntry> table;
    uint64_t loads = 0, predictions = 0, wrong = 0;
    uint64_t dependent_predictions = 0, dependent_correct = 0,
             dependent_wrong = 0;
    bool pending_load = false;
    uint32_t pending_rd = 0;
    LvpOutcome pending_outcome{};

    explicit AlternatingReplay(size_t count) : entries(count), table(count) {}

    void resolve_next(uint32_t inst) {
        if (!pending_load) return;
        const uint32_t opcode = inst & 0x7fU;
        const uint32_t rs1 = (inst >> 15) & 0x1fU;
        const uint32_t rs2 = (inst >> 20) & 0x1fU;
        const bool reads_rs1 = opcode == 0x03U || opcode == 0x13U ||
            opcode == 0x23U || opcode == 0x33U || opcode == 0x63U ||
            opcode == 0x67U;
        const bool reads_rs2 = opcode == 0x23U || opcode == 0x33U ||
            opcode == 0x63U;
        const bool dependent = pending_rd != 0 &&
            ((reads_rs1 && rs1 == pending_rd) ||
             (reads_rs2 && rs2 == pending_rd));
        if (dependent && pending_outcome.predicted) {
            ++dependent_predictions;
            if (pending_outcome.correct) ++dependent_correct;
            else ++dependent_wrong;
        }
        pending_load = false;
    }

    LvpOutcome observe(uint32_t pc, uint32_t value) {
        ++loads;
        AlternatingEntry &entry = table[(pc >> 2) & (entries - 1)];
        const uint32_t tag = pc >> 2;
        LvpOutcome outcome;
        outcome.predicted = entry.valid && entry.tag == tag && entry.have_two &&
            !entry.poisoned && entry.confidence == 3;
        outcome.correct = outcome.predicted && entry.previous == value;
        if (outcome.predicted) {
            ++predictions;
            if (!outcome.correct) {
                ++wrong;
                entry.poisoned = true;
            }
        }
        if (!entry.valid || entry.tag != tag) {
            entry = AlternatingEntry{};
            entry.valid = true;
            entry.tag = tag;
            entry.last = value;
        } else if (!entry.have_two) {
            entry.previous = entry.last;
            entry.last = value;
            entry.have_two = true;
        } else {
            if (value == entry.previous && value != entry.last) {
                if (entry.confidence != 3) ++entry.confidence;
            } else {
                entry.confidence = 0;
            }
            entry.previous = entry.last;
            entry.last = value;
        }
        return outcome;
    }
};

static bool is_mext_instruction(uint32_t inst) {
    return (inst & 0x7fU) == 0x33U && ((inst >> 25) & 0x7fU) == 0x01U;
}

static bool is_simple_alu_instruction(uint32_t inst) {
    const uint32_t opcode = inst & 0x7fU;
    return opcode == 0x13U || (opcode == 0x33U && !is_mext_instruction(inst));
}

static uint32_t instruction_rd(uint32_t inst) {
    return (inst >> 7) & 0x1fU;
}

static bool simple_alu_depends_on(uint32_t inst, uint32_t rd) {
    const uint32_t opcode = inst & 0x7fU;
    const uint32_t rs1 = (inst >> 15) & 0x1fU;
    const uint32_t rs2 = (inst >> 20) & 0x1fU;
    return (rd != 0 && rs1 == rd) ||
           (opcode == 0x33U && rd != 0 && rs2 == rd) ||
           (rd != 0 && instruction_rd(inst) == rd);
}

struct RegisterAccess {
    uint32_t reads = 0;
    uint32_t writes = 0;
};

struct WindowUop {
    RegisterAccess access;
    std::array<size_t, 3> deps{};
    uint8_t dep_count = 0;
    uint8_t latency = 1;
    bool memory = false;
    bool control = false;
    bool system = false;
};

struct WindowScheduleResult {
    uint64_t issue_cycles = 0;
    uint64_t stall_cycles = 0;
};

struct ProducerUseStats {
    uint64_t producers = 0;
    uint64_t no_use_before_overwrite = 0;
    std::array<uint64_t, 5> first_use_distance{};  // 1, 2, 3-4, 5-8, >8
    std::array<uint64_t, 7> immediate_kind{};      // ALU, branch, load,
                                                   // store addr/data, MEXT, other
};

struct LoadSidecarStats {
    uint64_t immediate_simple_alu = 0;
    uint64_t consumer_overwrites_load = 0;
    uint64_t next_simple_alu = 0;
    uint64_t next_simple_alu_safe_no_rename = 0;
    uint64_t next_simple_alu_safe_with_rename = 0;
    std::array<uint64_t, 6> next_kind{};  // ALU, MEXT, load, store, control, other
    std::array<uint64_t, 3> safe_within{};  // next 2, 4, 8 instructions
};

struct MulReuseEntry {
    uint32_t lhs = 0;
    uint32_t rhs = 0;
    uint8_t op = 0;
    bool valid = false;
};

static RegisterAccess register_access(uint32_t inst);
static bool is_load_producer(uint32_t inst);

static unsigned sidecar_next_kind(uint32_t inst) {
    const uint32_t opcode = inst & 0x7fU;
    if (is_mext_instruction(inst)) return 1;
    if (is_simple_alu_instruction(inst)) return 0;
    if (opcode == 0x03U) return 2;
    if (opcode == 0x23U) return 3;
    if (opcode == 0x63U || opcode == 0x67U || opcode == 0x6fU) return 4;
    return 5;
}

static LoadSidecarStats analyze_load_sidecar(
        const std::vector<uint32_t> &instructions) {
    LoadSidecarStats stats;
    for (size_t i = 0; i + 1 < instructions.size(); ++i) {
        const uint32_t load = instructions[i];
        if (!is_load_producer(load) || instruction_rd(load) == 0) continue;
        const RegisterAccess load_access = register_access(load);
        const uint32_t consumer_inst = instructions[i + 1];
        const RegisterAccess consumer = register_access(consumer_inst);
        if (!is_simple_alu_instruction(consumer_inst) ||
            (consumer.reads & load_access.writes) == 0) continue;
        ++stats.immediate_simple_alu;
        if ((consumer.writes & load_access.writes) != 0)
            ++stats.consumer_overwrites_load;
        if (i + 2 >= instructions.size()) continue;

        const uint32_t next_inst = instructions[i + 2];
        ++stats.next_kind[sidecar_next_kind(next_inst)];
        if (is_simple_alu_instruction(next_inst)) {
            ++stats.next_simple_alu;
            const RegisterAccess next = register_access(next_inst);
            const bool raw = (next.reads &
                              (load_access.writes | consumer.writes)) != 0;
            const bool no_rename_conflict = raw ||
                ((next.writes & (load_access.writes | consumer.writes |
                                 consumer.reads)) != 0);
            if (!raw) ++stats.next_simple_alu_safe_with_rename;
            if (!no_rename_conflict)
                ++stats.next_simple_alu_safe_no_rename;
        }

        for (size_t w = 0; w < stats.safe_within.size(); ++w) {
            const size_t limit = std::array<size_t, 3>{2, 4, 8}[w];
            bool found = false;
            for (size_t d = 2; d <= limit && i + d < instructions.size(); ++d) {
                const uint32_t candidate_inst = instructions[i + d];
                const uint32_t opcode = candidate_inst & 0x7fU;
                if (opcode == 0x03U || opcode == 0x23U || opcode == 0x63U ||
                    opcode == 0x67U || opcode == 0x6fU || opcode == 0x73U ||
                    opcode == 0x0fU || is_mext_instruction(candidate_inst))
                    break;
                if (!is_simple_alu_instruction(candidate_inst)) continue;
                const RegisterAccess candidate = register_access(candidate_inst);
                const bool conflict =
                    (candidate.reads &
                     (load_access.writes | consumer.writes)) != 0 ||
                    (candidate.writes &
                     (load_access.writes | consumer.writes |
                      consumer.reads)) != 0;
                if (!conflict) {
                    found = true;
                    break;
                }
            }
            stats.safe_within[w] += found ? 1 : 0;
        }
    }
    return stats;
}

static unsigned first_use_distance_bucket(size_t distance) {
    if (distance == 1) return 0;
    if (distance == 2) return 1;
    if (distance <= 4) return 2;
    if (distance <= 8) return 3;
    return 4;
}

static unsigned dependent_consumer_kind(uint32_t inst, uint32_t rd) {
    const uint32_t opcode = inst & 0x7fU;
    const uint32_t rs1 = (inst >> 15) & 0x1fU;
    const uint32_t rs2 = (inst >> 20) & 0x1fU;
    if (is_mext_instruction(inst)) return 5;
    if (opcode == 0x13U || opcode == 0x17U || opcode == 0x33U ||
        opcode == 0x37U || opcode == 0x67U || opcode == 0x6fU)
        return 0;
    if (opcode == 0x63U) return 1;
    if (opcode == 0x03U) return 2;
    if (opcode == 0x23U) {
        if (rs1 == rd) return 3;
        if (rs2 == rd) return 4;
    }
    return 6;
}

static ProducerUseStats analyze_producer_uses(
        const std::vector<uint32_t> &instructions,
        bool (*is_producer)(uint32_t)) {
    ProducerUseStats stats;
    for (size_t i = 0; i < instructions.size(); ++i) {
        const uint32_t producer = instructions[i];
        if (!is_producer(producer)) continue;
        const uint32_t rd = instruction_rd(producer);
        if (rd == 0) continue;
        ++stats.producers;
        const uint32_t rd_mask = 1U << rd;
        bool found = false;
        for (size_t j = i + 1; j < instructions.size(); ++j) {
            const RegisterAccess access = register_access(instructions[j]);
            if ((access.reads & rd_mask) != 0) {
                const size_t distance = j - i;
                ++stats.first_use_distance[first_use_distance_bucket(distance)];
                if (distance == 1)
                    ++stats.immediate_kind[
                        dependent_consumer_kind(instructions[j], rd)];
                found = true;
                break;
            }
            if ((access.writes & rd_mask) != 0) break;
        }
        if (!found) ++stats.no_use_before_overwrite;
    }
    return stats;
}

static bool is_load_producer(uint32_t inst) {
    return (inst & 0x7fU) == 0x03U;
}

static bool is_mul_producer(uint32_t inst) {
    return is_mext_instruction(inst) && (((inst >> 12) & 7U) < 4U);
}

static bool is_low_mul_producer(uint32_t inst) {
    return is_mext_instruction(inst) && (((inst >> 12) & 7U) == 0U);
}

static RegisterAccess register_access(uint32_t inst) {
    const uint32_t opcode = inst & 0x7fU;
    const uint32_t rd = instruction_rd(inst);
    const uint32_t rs1 = (inst >> 15) & 0x1fU;
    const uint32_t rs2 = (inst >> 20) & 0x1fU;
    RegisterAccess access;
    const bool reads_rs1 = opcode == 0x03U || opcode == 0x13U ||
                           opcode == 0x23U || opcode == 0x33U ||
                           opcode == 0x63U || opcode == 0x67U;
    const bool reads_rs2 = opcode == 0x23U || opcode == 0x33U ||
                           opcode == 0x63U;
    const bool writes_rd = opcode == 0x03U || opcode == 0x13U ||
                           opcode == 0x17U || opcode == 0x33U ||
                           opcode == 0x37U || opcode == 0x67U ||
                           opcode == 0x6fU;
    if (reads_rs1 && rs1 != 0) access.reads |= 1U << rs1;
    if (reads_rs2 && rs2 != 0) access.reads |= 1U << rs2;
    if (writes_rd && rd != 0) access.writes |= 1U << rd;
    return access;
}

static uint8_t backend_result_latency(uint32_t inst) {
    const uint32_t opcode = inst & 0x7fU;
    if (opcode == 0x03U) return 3;  // synchronous BRAM load -> M2 result
    if (is_mext_instruction(inst)) {
        const uint32_t funct3 = (inst >> 12) & 7U;
        return funct3 >= 4U ? 17 : 3;  // DIV/REM versus pipelined MUL
    }
    if (opcode == 0x73U) return 2;
    return 1;
}

static void add_window_dep(WindowUop &uop, size_t dep) {
    if (dep == SIZE_MAX) return;
    for (uint8_t i = 0; i < uop.dep_count; ++i) {
        if (uop.deps[i] == dep) return;
    }
    if (uop.dep_count < uop.deps.size()) {
        uop.deps[uop.dep_count++] = dep;
    }
}

static std::vector<WindowUop> build_window_uops(
        const std::vector<uint32_t> &instructions) {
    std::vector<WindowUop> uops;
    uops.reserve(instructions.size());
    std::array<size_t, 32> last_writer{};
    last_writer.fill(SIZE_MAX);
    size_t last_memory = SIZE_MAX;

    for (size_t i = 0; i < instructions.size(); ++i) {
        const uint32_t inst = instructions[i];
        const uint32_t opcode = inst & 0x7fU;
        WindowUop uop;
        uop.access = register_access(inst);
        uop.latency = backend_result_latency(inst);
        uop.memory = opcode == 0x03U || opcode == 0x23U;
        uop.control = opcode == 0x63U || opcode == 0x67U || opcode == 0x6fU;
        uop.system = opcode == 0x73U || opcode == 0x0fU;

        uint32_t reads = uop.access.reads;
        while (reads != 0) {
            const unsigned reg = static_cast<unsigned>(__builtin_ctz(reads));
            add_window_dep(uop, last_writer[reg]);
            reads &= reads - 1;
        }
        if (uop.memory) {
            add_window_dep(uop, last_memory);
            last_memory = i;
        }

        uops.push_back(uop);
        uint32_t writes = uop.access.writes;
        while (writes != 0) {
            const unsigned reg = static_cast<unsigned>(__builtin_ctz(writes));
            last_writer[reg] = i;
            writes &= writes - 1;
        }
    }
    return uops;
}

struct FusedWindowModel {
    std::vector<WindowUop> uops;
    uint64_t fused_pairs = 0;
};

static unsigned macro_fusion_alu_class(uint32_t consumer) {
    const uint32_t funct3 = (consumer >> 12) & 7U;
    if (funct3 == 4U || funct3 == 6U || funct3 == 7U) return 1;  // logic
    if (funct3 == 1U || funct3 == 5U) return 2;                  // shift
    if (funct3 == 2U || funct3 == 3U) return 3;                  // compare
    return 0;                                                     // add/sub
}

static bool is_same_dest_lw_alu_pair(uint32_t load, uint32_t consumer,
                                     uint8_t allowed_class_mask = 0x0fU) {
    if ((load & 0x7fU) != 0x03U || ((load >> 12) & 7U) != 2U)
        return false;
    const uint32_t load_rd = instruction_rd(load);
    if (load_rd == 0 || !is_simple_alu_instruction(consumer) ||
        instruction_rd(consumer) != load_rd)
        return false;
    return (register_access(consumer).reads & (1U << load_rd)) != 0 &&
           (allowed_class_mask & (1U << macro_fusion_alu_class(consumer))) != 0;
}

// Pair-decode macro-fusion model.  A fused LW+ALU has the load's address
// source plus the consumer's non-load source(s), one final destination, and
// remains one ordered memory operation.  fused_latency=3 is an optimistic
// M1-combine bound; fused_latency=4 represents registering the BRAM result
// before the dedicated ALU and is the timing-safe implementation target.
static FusedWindowModel build_same_dest_lw_alu_fused_uops(
        const std::vector<uint32_t> &instructions,
        uint8_t fused_latency, uint8_t allowed_class_mask = 0x0fU) {
    FusedWindowModel model;
    model.uops.reserve(instructions.size());
    std::array<size_t, 32> last_writer{};
    last_writer.fill(SIZE_MAX);
    size_t last_memory = SIZE_MAX;

    for (size_t i = 0; i < instructions.size();) {
        const uint32_t inst = instructions[i];
        const bool fuse = i + 1 < instructions.size() &&
                          is_same_dest_lw_alu_pair(inst, instructions[i + 1],
                                                   allowed_class_mask);
        WindowUop uop;
        if (fuse) {
            const RegisterAccess load = register_access(inst);
            const RegisterAccess consumer = register_access(instructions[i + 1]);
            uop.access.reads = load.reads | (consumer.reads & ~load.writes);
            uop.access.writes = consumer.writes;
            uop.latency = fused_latency;
            uop.memory = true;
            ++model.fused_pairs;
        } else {
            const uint32_t opcode = inst & 0x7fU;
            uop.access = register_access(inst);
            uop.latency = backend_result_latency(inst);
            uop.memory = opcode == 0x03U || opcode == 0x23U;
            uop.control = opcode == 0x63U || opcode == 0x67U || opcode == 0x6fU;
            uop.system = opcode == 0x73U || opcode == 0x0fU;
        }

        uint32_t reads = uop.access.reads;
        while (reads != 0) {
            const unsigned reg = static_cast<unsigned>(__builtin_ctz(reads));
            add_window_dep(uop, last_writer[reg]);
            reads &= reads - 1;
        }
        if (uop.memory) {
            add_window_dep(uop, last_memory);
            last_memory = model.uops.size();
        }
        model.uops.push_back(uop);
        uint32_t writes = uop.access.writes;
        while (writes != 0) {
            const unsigned reg = static_cast<unsigned>(__builtin_ctz(writes));
            last_writer[reg] = model.uops.size() - 1;
            writes &= writes - 1;
        }
        i += fuse ? 2 : 1;
    }
    return model;
}

static WindowScheduleResult simulate_backend_window(
        const std::vector<WindowUop> &uops, size_t window_entries,
        bool rename_registers, bool speculate_controls) {
    const uint64_t not_complete = UINT64_MAX;
    std::vector<uint64_t> complete_cycle(uops.size(), not_complete);
    std::vector<uint8_t> issued(uops.size(), 0);
    size_t issued_count = 0;
    size_t head = 0;
    uint64_t cycle = 0;
    uint64_t stalls = 0;
    uint64_t execute_blocked_until = 0;

    while (issued_count < uops.size()) {
        while (head < uops.size() && issued[head]) ++head;
        size_t selected = SIZE_MAX;
        size_t visible = 0;

        if (cycle >= execute_blocked_until) {
            for (size_t i = head; i < uops.size() && visible < window_entries; ++i) {
                if (issued[i]) continue;
                ++visible;
                const WindowUop &candidate = uops[i];
                bool ready = true;
                for (uint8_t d = 0; d < candidate.dep_count; ++d) {
                    const uint64_t done = complete_cycle[candidate.deps[d]];
                    if (done == not_complete || done > cycle) {
                        ready = false;
                        break;
                    }
                }
                if (!ready) continue;

                // A conservative implementation has no physical-register
                // renaming.  Do not bypass an older unissued WAR/WAW/RAW
                // conflict.  Both models keep system operations as barriers;
                // only the aggressive bound speculates past branches/JALR.
                for (size_t older = head; ready && older < i; ++older) {
                    if (issued[older]) continue;
                    const WindowUop &prior = uops[older];
                    if (prior.system || candidate.system ||
                        (!speculate_controls && (prior.control || candidate.control))) {
                        ready = false;
                        break;
                    }
                    if (!rename_registers) {
                        const bool conflict =
                            (prior.access.writes &
                             (candidate.access.reads | candidate.access.writes)) != 0 ||
                            (prior.access.reads & candidate.access.writes) != 0;
                        if (conflict) ready = false;
                    }
                }
                if (ready) {
                    selected = i;
                    break;
                }
            }
        }

        if (selected == SIZE_MAX) {
            ++stalls;
            ++cycle;
            continue;
        }

        issued[selected] = 1;
        ++issued_count;
        complete_cycle[selected] = cycle + uops[selected].latency;
        // DIV/REM owns the current EX divider. MUL and BRAM are pipelined.
        if (uops[selected].latency == 17)
            execute_blocked_until = cycle + uops[selected].latency;
        ++cycle;
    }

    return {cycle, stalls};
}

struct BranchPcStats {
    uint64_t total = 0;
    uint64_t taken = 0;
    uint64_t mispredict = 0;
    uint64_t outcome_changes = 0;
    uint64_t outcome_bits = 0;
    bool have_last_outcome = false;
    bool last_outcome = false;
};

enum class PredictorIndex {
    Direct,
    PcFold,
    Gshare
};

static uint8_t predictor_index(uint32_t pc, uint8_t history,
                               PredictorIndex mode) {
    const uint8_t direct = static_cast<uint8_t>(pc >> 2);
    if (mode == PredictorIndex::Direct) {
        return direct;
    }
    if (mode == PredictorIndex::PcFold) {
        const uint8_t high = static_cast<uint8_t>((pc >> 10) & 0x0f);
        return direct ^ static_cast<uint8_t>((high << 4) | high);
    }
    return direct ^ history;
}

static uint64_t replay_predictor(const std::vector<BranchEvent> &events,
                                 PredictorIndex mode) {
    std::array<uint8_t, 256> counters{};
    counters.fill(1);
    uint8_t history = 0;
    uint64_t misses = 0;

    for (const BranchEvent &event : events) {
        const uint8_t index = predictor_index(event.pc, history, mode);
        const bool predicted_taken = counters[index] >= 2;
        misses += predicted_taken != event.taken ? 1 : 0;
        if (event.taken && counters[index] != 3) {
            ++counters[index];
        } else if (!event.taken && counters[index] != 0) {
            --counters[index];
        }
        history = static_cast<uint8_t>((history << 1) | event.taken);
    }
    return misses;
}

struct LocalReplayStats {
    uint64_t current_misses = 0;
    uint64_t local_misses = 0;
    uint64_t tournament_misses = 0;
    uint64_t strong_misses = 0;
    uint64_t tournament_fixes = 0;
    uint64_t strong_fixes = 0;
};

static unsigned log2_power_of_two(size_t value) {
    unsigned bits = 0;
    while ((size_t{1} << bits) < value) ++bits;
    return bits;
}

// Replay a two-level per-PC local-history predictor.  Both index forms are
// deliberately cheap in RTL: concat uses wiring only, while folded XOR uses
// a shallow XOR cone.  The tournament result starts by trusting the current
// predictor and learns a 2-bit preference independently for each of 64 PCs.
static LocalReplayStats replay_local_predictor(
        const std::vector<BranchEvent> &events,
        size_t lht_entries, unsigned history_bits, size_t pht_entries,
        bool folded_xor) {
    std::vector<uint16_t> histories(lht_entries, 0);
    std::vector<uint8_t> counters(pht_entries, 1);
    std::array<uint8_t, 64> chooser{};
    chooser.fill(1);
    const uint16_t history_mask = static_cast<uint16_t>(
        (uint32_t{1} << history_bits) - 1U);
    const size_t lht_mask = lht_entries - 1;
    const size_t pht_mask = pht_entries - 1;
    const unsigned pht_bits = log2_power_of_two(pht_entries);
    LocalReplayStats stats;

    for (const BranchEvent &event : events) {
        const uint32_t pc_word = event.pc >> 2;
        const size_t lht_index =
            (pc_word ^ (pc_word >> log2_power_of_two(lht_entries))) & lht_mask;
        const uint16_t history = histories[lht_index] & history_mask;
        size_t pht_index;
        if (folded_xor) {
            const uint32_t folded_pc = pc_word ^ (pc_word >> pht_bits) ^
                                       (pc_word >> (2 * pht_bits));
            const uint32_t folded_history = history ^
                (static_cast<uint32_t>(history) << (pht_bits / 2));
            pht_index = (folded_pc ^ folded_history) & pht_mask;
        } else {
            pht_index = ((static_cast<size_t>(pc_word) << history_bits) |
                         history) & pht_mask;
        }

        const uint8_t counter = counters[pht_index];
        const bool local_pred = counter >= 2;
        const bool local_strong = counter == 0 || counter == 3;
        const size_t chooser_index = pc_word & (chooser.size() - 1);
        const bool prefer_local = chooser[chooser_index] >= 2;
        const bool tournament_pred = prefer_local ? local_pred : event.current_pred;
        const bool strong_pred = (prefer_local && local_strong) ?
                                 local_pred : event.current_pred;

        stats.current_misses += event.current_pred != event.taken;
        stats.local_misses += local_pred != event.taken;
        stats.tournament_misses += tournament_pred != event.taken;
        stats.strong_misses += strong_pred != event.taken;
        stats.tournament_fixes += prefer_local &&
                                  local_pred != event.current_pred;
        stats.strong_fixes += prefer_local && local_strong &&
                              local_pred != event.current_pred;

        if (local_pred != event.current_pred) {
            if (local_pred == event.taken && chooser[chooser_index] != 3)
                ++chooser[chooser_index];
            else if (event.current_pred == event.taken &&
                     chooser[chooser_index] != 0)
                --chooser[chooser_index];
        }
        if (event.taken && counters[pht_index] != 3)
            ++counters[pht_index];
        else if (!event.taken && counters[pht_index] != 0)
            --counters[pht_index];
        histories[lht_index] = static_cast<uint16_t>(
            ((history << 1) | (event.taken ? 1U : 0U)) & history_mask);
    }
    return stats;
}

struct LoopReplayStats {
    uint64_t misses = 0;
    uint64_t fixes = 0;
    uint64_t trusted = 0;
};

struct LoopReplayEntry {
    uint32_t tag = 0;
    uint32_t learned_taken_run = 0;
    uint32_t current_taken_run = 0;
    uint8_t confidence = 0;
    uint8_t chooser = 1;
    bool valid = false;
};

// A compact loop predictor only overrides backward branches after observing
// the same taken-run length three times.  This models a timing-safe one-level
// tagged table; its result can be registered before it requests an FS fix.
static LoopReplayStats replay_loop_predictor(
        const std::vector<BranchEvent> &events, size_t entries) {
    std::vector<LoopReplayEntry> table(entries);
    const size_t mask = entries - 1;
    LoopReplayStats stats;
    for (const BranchEvent &event : events) {
        const uint32_t pc_word = event.pc >> 2;
        LoopReplayEntry &entry = table[pc_word & mask];
        if (!entry.valid || entry.tag != event.pc) {
            entry = LoopReplayEntry{};
            entry.valid = true;
            entry.tag = event.pc;
        }

        const bool trusted = event.backward && entry.confidence >= 2;
        const bool loop_pred = entry.current_taken_run < entry.learned_taken_run;
        const bool use_loop = trusted && entry.chooser >= 2;
        const bool selected = use_loop ? loop_pred : event.current_pred;
        stats.misses += selected != event.taken;
        stats.fixes += use_loop && loop_pred != event.current_pred;
        stats.trusted += trusted ? 1 : 0;

        if (trusted && loop_pred != event.current_pred) {
            if (loop_pred == event.taken && entry.chooser != 3)
                ++entry.chooser;
            else if (event.current_pred == event.taken && entry.chooser != 0)
                --entry.chooser;
        }
        if (event.taken) {
            ++entry.current_taken_run;
        } else {
            if (entry.current_taken_run == entry.learned_taken_run) {
                if (entry.confidence != 3) ++entry.confidence;
            } else {
                entry.learned_taken_run = entry.current_taken_run;
                entry.confidence = 0;
                entry.chooser = 1;
            }
            entry.current_taken_run = 0;
        }
    }
    return stats;
}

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

static std::string parse_string_arg(int argc, char **argv, const char *name,
                                    const char *default_value) {
    const size_t name_len = std::strlen(name);
    for (int i = 1; i < argc; ++i) {
        if (std::strncmp(argv[i], name, name_len) == 0 &&
            argv[i][name_len] == '=') {
            return std::string(argv[i] + name_len + 1);
        }
    }
    return std::string(default_value);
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

static int seg_to_hex(uint8_t seg) {
    switch (seg & 0x7f) {
    case 0x3f: return 0x0;
    case 0x06: return 0x1;
    case 0x5b: return 0x2;
    case 0x4f: return 0x3;
    case 0x66: return 0x4;
    case 0x6d: return 0x5;
    case 0x7d: return 0x6;
    case 0x07: return 0x7;
    case 0x7f: return 0x8;
    case 0x6f: return 0x9;
    case 0x77: return 0xa;
    case 0x7c: return 0xb;
    case 0x39: return 0xc;
    case 0x5e: return 0xd;
    case 0x79: return 0xe;
    case 0x71: return 0xf;
    default: return -1;
    }
}

static bool decode_seg_value(const std::array<uint8_t, 8> &digits, uint32_t *value) {
    uint32_t decoded = 0;
    for (int pos = 7; pos >= 0; --pos) {
        const int nibble = seg_to_hex(digits[pos]);
        if (nibble < 0) {
            return false;
        }
        decoded = (decoded << 4) | static_cast<uint32_t>(nibble);
    }
    *value = decoded;
    return true;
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
                        const std::array<uint8_t, 8> &digits,
                        bool has_seg_write = false,
                        uint32_t seg_wdata = 0,
                        double seg_write_ms = 0.0) {
    const uint8_t select = seg_select(seg_raw);

    std::printf("------------------------------------------------------------\n");
    print_led(led);
    print_led_matrix(led);
    std::printf("seg: 0x%010llx at cycle %llu\n",
                static_cast<unsigned long long>(seg_raw & 0xffffffffffULL),
                static_cast<unsigned long long>(cycle));
    if (has_seg_write) {
        std::printf("seg cpu write: value=0x%08x time=%.6f ms (%.9f s)\n",
                    seg_wdata,
                    seg_write_ms,
                    seg_write_ms / 1000.0);
    }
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
    const uint64_t cpu_hz = parse_u64_arg(argc, argv, "+cpu-hz", 200000000ULL);
    const uint64_t counter_hz = parse_u64_arg(argc, argv, "+counter-hz", 50000000ULL);
    const uint64_t cnt_ticks_per_cycle = parse_u64_arg(argc, argv, "+cnt-ticks", 0);
    const bool show_branch_accuracy =
        parse_u64_arg(argc, argv, "+show-branch-accuracy", 0) != 0;
    const bool fast_functional =
        parse_u64_arg(argc, argv, "+fast-functional", 0) != 0;
    const uint64_t ablation_mode_id =
        parse_u64_arg(argc, argv, "+mode-id", 0);
    const std::string ablation_mode_name =
        parse_string_arg(argc, argv, "+mode-name", "unknown");
    const std::string ablation_test_name =
        parse_string_arg(argc, argv, "+test-name", "test");
    if (cpu_hz == 0 || counter_hz == 0) {
        std::fprintf(stderr, "[sim] cpu-hz and counter-hz must be greater than zero\n");
        return 2;
    }

    if (cnt_ticks_per_cycle != 0) {
        std::printf("[sim] clocks counter override=%llu ticks/cpu-cycle\n",
                    static_cast<unsigned long long>(cnt_ticks_per_cycle));
    } else {
        std::printf("[sim] clocks cpu=%.6f MHz counter=%.6f MHz\n",
                    static_cast<double>(cpu_hz) / 1000000.0,
                    static_cast<double>(counter_hz) / 1000000.0);
    }
    uint32_t stop_led = 0;
    const bool stop_on_led = parse_u32_arg(argc, argv, "+stop-led", &stop_led);
    uint32_t expect_display = 0x378;
    parse_u32_arg(argc, argv, "+expect-display", &expect_display);
    bool display_passed = false;
    bool stop_led_passed = false;
    bool final_display_valid = false;
    uint32_t final_display_value = 0;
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
    uint64_t executed_cycles = 0;
    uint64_t branch_total = 0;
    uint64_t branch_taken = 0;
    uint64_t branch_mispredict = 0;
    uint64_t branch_cold_mispredict = 0;
    uint64_t branch_backward = 0;
    uint64_t branch_backward_taken = 0;
    uint64_t branch_backward_mispredict = 0;
    uint64_t branch_cold_backward_mispredict = 0;
    uint64_t jalr_total = 0;
    uint64_t jalr_mispredict = 0;
    uint64_t mext_total = 0;
    uint64_t mul_total = 0;
    uint64_t div_total = 0;
    std::array<MulReuseEntry, 8> mul_reuse8{};
    std::array<MulReuseEntry, 16> mul_reuse16{};
    std::array<MulReuseEntry, 32> mul_reuse32{};
    uint64_t mul_reuse8_hits = 0;
    uint64_t mul_reuse16_hits = 0;
    uint64_t mul_reuse32_hits = 0;
    std::vector<uint8_t> mul_reuse16_hit_stream;
    uint64_t mext_busy_cycles = 0;
    uint64_t div_by_zero_total = 0;
    uint64_t div_abs_one_total = 0;
    uint64_t div_magnitude_lt_total = 0;
    uint64_t div_power_two_total = 0;
    uint64_t load_stall_cycles = 0;
    uint64_t load_fusion_stall_cycles = 0;
    uint64_t fusion_pair_visible = 0;
    uint64_t load_stall_sp_cycles = 0;
    uint64_t load_total = 0;
    uint64_t dram_load_total = 0;
    uint64_t mmio_load_total = 0;
    uint64_t stack_load_total = 0;
    uint64_t load_next_independent = 0;
    uint64_t load_next_dependent = 0;
    uint64_t load_next_is_load = 0;
    uint64_t csr_stall_cycles = 0;
    uint64_t fetch_empty_cycles = 0;
    uint64_t issue_total = 0;
    uint64_t timing_snapshot_wait_cycles = 0;
    uint64_t timing_snapshot_captures = 0;
    std::array<uint64_t, 8> primary_stall{};
    std::array<uint64_t, 64> stall_overlap{};
    std::array<uint64_t, 6> snapshot_kind_wait{};
    std::array<uint64_t, 16> snapshot_producer_wait{};
    std::array<uint64_t, 16> ds_stall_reason_cycles{};
    std::array<uint64_t, 11> ds_stall_reason_exclusive{};
    std::array<uint64_t, 16> ds_ready_fwd_cycles{};
    uint64_t ds_noissue_cycles = 0;
    uint64_t ds_issue_no_retire_cycles = 0;
    uint64_t prefetch_capture_cycles = 0;
    uint64_t prefetch_supply_cycles = 0;
    std::array<uint32_t, 16> recent_load_addr{};
    std::array<bool, 16> recent_load_valid{};
    uint64_t recent8_hits = 0;
    uint64_t recent16_hits = 0;
    uint64_t recent8_dependent_hits = 0;
    uint64_t recent16_dependent_hits = 0;
    std::array<uint32_t, 16> dm16_tag{};
    std::array<bool, 16> dm16_valid{};
    uint64_t dm16_hits = 0;
    uint64_t dm16_dependent_hits = 0;
    std::array<uint32_t, 32> dm32_tag{};
    std::array<bool, 32> dm32_valid{};
    uint64_t dm32_hits = 0;
    uint64_t dm32_dependent_hits = 0;
    std::array<uint32_t, 32> dm32_store_tag{};
    std::array<bool, 32> dm32_store_valid{};
    uint64_t dm32_store_hits = 0;
    uint64_t dm32_store_dependent_hits = 0;
    uint64_t dm32_store_allocations = 0;
    std::array<uint64_t, 5> dm32_store_extra_dep_kind{};
    std::array<uint32_t, 64> dm64_tag{};
    std::array<bool, 64> dm64_valid{};
    uint64_t dm64_hits = 0;
    uint64_t dm64_dependent_hits = 0;
    uint64_t retired_total = 0;
    uint64_t active_cycles = 0;
    uint64_t mul_load_bypass_total = 0;
    uint64_t btb_hit_cycles = 0;
    uint64_t btb_predict_total = 0;
    uint64_t fs_redirect_total = 0;
    std::array<uint64_t, 4> fs_redirect_kind{};
    std::array<uint32_t, 32> btic32_tag{};
    std::array<uint32_t, 32> btic32_inst{};
    std::array<bool, 32> btic32_valid{};
    uint64_t btic32_lookups = 0;
    uint64_t btic32_hits = 0;
    std::array<uint64_t, 4> btic32_kind_hits{};
    std::array<uint64_t, 5> load_stall_kind{};
    std::array<uint64_t, 5> load_kind{};
    std::unordered_map<uint32_t, uint64_t> stack_load_words;
    uint64_t csr_data_stall_cycles = 0;
    uint64_t csr_system_stall_cycles = 0;
    std::vector<uint32_t> issued_instructions;
    std::vector<uint32_t> mext_busy_latency;
    std::unordered_map<uint32_t, BranchPcStats> branch_pc_stats;
    std::vector<BranchEvent> branch_events;
    std::unordered_map<uint32_t, std::deque<PredictorSample>> predictor_samples;
    std::array<ChooserReplayStats, 8> chooser_replay{};
    uint64_t chooser_unmatched = 0;
    uint64_t counter_phase = 0;
    std::array<FastCommitSample, 64> fast_commits{};
    size_t fast_commit_write = 0;
    uint64_t fast_commit_count = 0;
    std::array<LvpReplay, 8> lvp_replay = {
        LvpReplay(8, 2), LvpReplay(8, 3),
        LvpReplay(16, 2), LvpReplay(16, 3),
        LvpReplay(32, 2), LvpReplay(32, 3),
        LvpReplay(16, 3, true), LvpReplay(32, 3, true)
    };
    std::array<StrideReplay, 4> stride_replay = {
        StrideReplay(16, 2), StrideReplay(16, 3),
        StrideReplay(32, 2), StrideReplay(32, 3)
    };
    std::array<AlternatingReplay, 2> alternating_replay = {
        AlternatingReplay(16), AlternatingReplay(32)
    };
    bool hybrid_lvp_pending = false;
    uint32_t hybrid_lvp_rd = 0;
    LvpOutcome hybrid_lvp_outcome{};
    uint64_t hybrid_lvp_predictions = 0;
    uint64_t hybrid_lvp_dependent_correct = 0;
    uint64_t hybrid_lvp_dependent_wrong = 0;

    for (uint64_t cycle = 0; cycle < max_cycles && !Verilated::gotFinish(); ++cycle) {
        top.w_clk_rst = (cycle < 20) ? 1 : 0;

        top.w_cpu_clk = 0;
        top.w_clk_50Mhz = 0;
        top.eval();
        ++main_time;

        uint64_t counter_ticks = cnt_ticks_per_cycle;
        if (counter_ticks == 0) {
            counter_phase += counter_hz;
            counter_ticks = counter_phase / cpu_hz;
            counter_phase %= cpu_hz;
        }

        for (uint64_t tick = 0; tick < counter_ticks; ++tick) {
            top.w_clk_50Mhz = 1;
            top.eval();
            ++main_time;
            top.w_clk_50Mhz = 0;
            top.eval();
            ++main_time;
        }

        top.w_cpu_clk = 1;
        top.eval();
        ++main_time;
        executed_cycles = cycle + 1;

        if (fast_functional) {
            if (!top.w_clk_rst && top.perf_retire_valid) {
                fast_commits[fast_commit_write] = {
                    cycle,
                    static_cast<uint32_t>(top.perf_retire_pc),
                    static_cast<uint32_t>(top.perf_retire_inst),
                    static_cast<uint32_t>(top.perf_retire_data),
                    static_cast<uint8_t>(top.perf_retire_dest),
                    static_cast<uint8_t>(top.perf_retire_we)
                };
                fast_commit_write = (fast_commit_write + 1) % fast_commits.size();
                ++fast_commit_count;
            }
            const uint32_t led = static_cast<uint32_t>(top.virtual_led);
            if (!have_panel || led != last_led) {
                std::printf("[fast] cycle=%llu led=0x%08x\n",
                            static_cast<unsigned long long>(cycle), led);
                std::fflush(stdout);
                have_panel = true;
                last_led = led;
            }
            if (stop_on_led && led == stop_led) {
                stop_led_passed = true;
                std::printf("[fast] stop-led matched 0x%08x at cycle %llu\n",
                            led, static_cast<unsigned long long>(cycle));
                const size_t available = static_cast<size_t>(
                    std::min<uint64_t>(fast_commit_count, fast_commits.size()));
                const size_t start =
                    (fast_commit_write + fast_commits.size() - available) %
                    fast_commits.size();
                std::printf("[fast] last %zu commits:\n", available);
                for (size_t i = 0; i < available; ++i) {
                    const FastCommitSample &sample =
                        fast_commits[(start + i) % fast_commits.size()];
                    std::printf("[fast-commit] cycle=%llu pc=%08x inst=%08x rd=%u we=%x data=%08x\n",
                                static_cast<unsigned long long>(sample.cycle),
                                sample.pc, sample.inst, sample.dest,
                                sample.we, sample.data);
                }
                break;
            }
            continue;
        }

        if (!top.w_clk_rst) {
            ++active_cycles;
            retired_total += (top.perf_retire_valid ? 1 : 0) +
                             (top.perf_retire_extra ? 1 : 0);
            if (top.perf_retire_valid) {
                const uint32_t retire_inst =
                    static_cast<uint32_t>(top.perf_retire_inst);
                const uint32_t retire_pc =
                    static_cast<uint32_t>(top.perf_retire_pc);
                const uint32_t retire_value =
                    static_cast<uint32_t>(top.perf_retire_data);
                if (hybrid_lvp_pending) {
                    const RegisterAccess access = register_access(retire_inst);
                    const bool dependent = hybrid_lvp_rd != 0 &&
                        (access.reads & (1U << hybrid_lvp_rd)) != 0;
                    if (dependent && hybrid_lvp_outcome.predicted) {
                        if (hybrid_lvp_outcome.correct)
                            ++hybrid_lvp_dependent_correct;
                        else
                            ++hybrid_lvp_dependent_wrong;
                    }
                    hybrid_lvp_pending = false;
                }
                for (LvpReplay &replay : lvp_replay)
                    replay.resolve_next(retire_inst);
                for (StrideReplay &replay : stride_replay)
                    replay.resolve_next(retire_inst);
                for (AlternatingReplay &replay : alternating_replay)
                    replay.resolve_next(retire_inst);
                if ((retire_inst & 0x7fU) == 0x03U) {
                    const uint32_t rd = (retire_inst >> 7) & 0x1fU;
                    for (LvpReplay &replay : lvp_replay) {
                        replay.pending_outcome =
                            replay.observe(retire_pc, retire_value);
                        replay.pending_rd = rd;
                        replay.pending_load = (rd != 0);
                    }
                    for (StrideReplay &replay : stride_replay) {
                        replay.pending_outcome = replay.observe(retire_pc, retire_value);
                        replay.pending_rd = rd;
                        replay.pending_load = (rd != 0);
                    }
                    for (AlternatingReplay &replay : alternating_replay) {
                        replay.pending_outcome = replay.observe(retire_pc, retire_value);
                        replay.pending_rd = rd;
                        replay.pending_load = (rd != 0);
                    }
                    const LvpOutcome last_outcome = lvp_replay[6].pending_outcome;
                    const LvpOutcome stride_outcome = stride_replay[1].pending_outcome;
                    hybrid_lvp_outcome = last_outcome.predicted ?
                        last_outcome : stride_outcome;
                    hybrid_lvp_rd = rd;
                    hybrid_lvp_pending = (rd != 0);
                    hybrid_lvp_predictions += hybrid_lvp_outcome.predicted ? 1 : 0;
                }
            }

            const bool mul_block = top.perf_mext_busy && !top.perf_mext_is_div;
            const bool div_block = top.perf_mext_busy && top.perf_mext_is_div;
            const bool load_block = top.perf_load_stall;
            const bool snapshot_block = top.perf_timing_snapshot_wait;
            const bool redirect_block = top.perf_redirect_wait;
            const bool fetch_block = top.perf_fetch_empty || !top.perf_ds_valid;
            const uint8_t stall_mask =
                (mul_block ? 0x01U : 0U) |
                (div_block ? 0x02U : 0U) |
                (load_block ? 0x04U : 0U) |
                (snapshot_block ? 0x08U : 0U) |
                (redirect_block ? 0x10U : 0U) |
                (fetch_block ? 0x20U : 0U);
            ++stall_overlap[stall_mask];

            if (!top.perf_retire_valid) {
                if (mul_block) ++primary_stall[0];
                else if (div_block) ++primary_stall[1];
                else if (load_block) ++primary_stall[2];
                else if (snapshot_block) ++primary_stall[3];
                else if (redirect_block) ++primary_stall[4];
                else if (fetch_block) ++primary_stall[5];
                else if (top.perf_ds_valid) ++primary_stall[6];
                else ++primary_stall[7];
            }

            if (top.perf_ds_valid && !top.perf_issue) {
                const uint16_t reasons = static_cast<uint16_t>(top.perf_ds_stall_reasons);
                const uint8_t ready_fwd = static_cast<uint8_t>(top.perf_ds_ready_fwd_mask);
                ++ds_noissue_cycles;
                for (size_t bit = 0; bit < ds_stall_reason_cycles.size(); ++bit)
                    if (reasons & (uint16_t{1} << bit)) ++ds_stall_reason_cycles[bit];
                // One mutually exclusive owner per no-issue cycle. The order
                // follows the actual blocking hierarchy: downstream first,
                // then recovery/kills, CSR serialization, and RAW classes.
                static constexpr std::array<uint8_t, 11> reason_priority = {
                    0, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1
                };
                for (const uint8_t bit : reason_priority) {
                    if (reasons & (uint16_t{1} << bit)) {
                        ++ds_stall_reason_exclusive[bit];
                        break;
                    }
                }
                ++ds_ready_fwd_cycles[ready_fwd & 0xfU];
            }
            if (top.perf_ds_valid && top.perf_issue && !top.perf_retire_valid)
                ++ds_issue_no_retire_cycles;
            prefetch_capture_cycles += top.perf_prefetch_capture ? 1 : 0;
            prefetch_supply_cycles += top.perf_prefetch_supply ? 1 : 0;

            if (top.perf_store_valid) {
                const uint32_t word_addr = static_cast<uint32_t>(top.perf_store_addr) >> 2;
                for (size_t i = 0; i < recent_load_valid.size(); ++i)
                    if (recent_load_valid[i] && recent_load_addr[i] == word_addr)
                        recent_load_valid[i] = false;
                const size_t dm16_index = word_addr & 0xfU;
                const size_t dm32_index = word_addr & 0x1fU;
                const size_t dm64_index = word_addr & 0x3fU;
                if (dm16_valid[dm16_index] &&
                    dm16_tag[dm16_index] == (word_addr >> 4))
                    dm16_valid[dm16_index] = false;
                if (dm32_valid[dm32_index] &&
                    dm32_tag[dm32_index] == (word_addr >> 5))
                    dm32_valid[dm32_index] = false;
                if (static_cast<uint8_t>(top.perf_store_wstrb) == 0x0fU &&
                    (static_cast<uint32_t>(top.perf_store_addr) & 3U) == 0) {
                    dm32_store_tag[dm32_index] = word_addr >> 5;
                    dm32_store_valid[dm32_index] = true;
                    ++dm32_store_allocations;
                } else if (dm32_store_valid[dm32_index] &&
                           dm32_store_tag[dm32_index] == (word_addr >> 5)) {
                    dm32_store_valid[dm32_index] = false;
                }
                if (dm64_valid[dm64_index] &&
                    dm64_tag[dm64_index] == (word_addr >> 6))
                    dm64_valid[dm64_index] = false;
            }
            if (top.perf_load_valid) {
                const uint32_t word_addr = static_cast<uint32_t>(top.perf_load_addr) >> 2;
                const size_t dm16_index = word_addr & 0xfU;
                const size_t dm32_index = word_addr & 0x1fU;
                const size_t dm64_index = word_addr & 0x3fU;
                const bool dm16_hit = dm16_valid[dm16_index] &&
                    dm16_tag[dm16_index] == (word_addr >> 4);
                const bool dm32_hit = dm32_valid[dm32_index] &&
                    dm32_tag[dm32_index] == (word_addr >> 5);
                const bool dm32_store_hit = dm32_store_valid[dm32_index] &&
                    dm32_store_tag[dm32_index] == (word_addr >> 5);
                const bool dm64_hit = dm64_valid[dm64_index] &&
                    dm64_tag[dm64_index] == (word_addr >> 6);
                if (dm16_hit) {
                    ++dm16_hits;
                    if (top.perf_load_next_dependent) ++dm16_dependent_hits;
                }
                if (dm32_hit) {
                    ++dm32_hits;
                    if (top.perf_load_next_dependent) ++dm32_dependent_hits;
                }
                if (dm32_store_hit) {
                    ++dm32_store_hits;
                    if (top.perf_load_next_dependent) {
                        ++dm32_store_dependent_hits;
                        if (!dm32_hit) {
                            const uint8_t kind =
                                static_cast<uint8_t>(top.perf_load_stall_kind);
                            if (kind < dm32_store_extra_dep_kind.size())
                                ++dm32_store_extra_dep_kind[kind];
                        }
                    }
                }
                if (dm64_hit) {
                    ++dm64_hits;
                    if (top.perf_load_next_dependent) ++dm64_dependent_hits;
                }
                bool hit8 = false;
                bool hit16 = false;
                for (size_t i = 0; i < recent_load_valid.size(); ++i) {
                    if (recent_load_valid[i] && recent_load_addr[i] == word_addr) {
                        hit16 = true;
                        if (i < 8) hit8 = true;
                    }
                }
                if (hit8) {
                    ++recent8_hits;
                    if (top.perf_load_next_dependent) ++recent8_dependent_hits;
                }
                if (hit16) {
                    ++recent16_hits;
                    if (top.perf_load_next_dependent) ++recent16_dependent_hits;
                }
                for (size_t i = recent_load_addr.size() - 1; i > 0; --i) {
                    recent_load_addr[i] = recent_load_addr[i - 1];
                    recent_load_valid[i] = recent_load_valid[i - 1];
                }
                recent_load_addr[0] = word_addr;
                recent_load_valid[0] = true;
                dm16_tag[dm16_index] = word_addr >> 4;
                dm16_valid[dm16_index] = true;
                dm32_tag[dm32_index] = word_addr >> 5;
                dm32_valid[dm32_index] = true;
                dm32_store_tag[dm32_index] = word_addr >> 5;
                dm32_store_valid[dm32_index] = true;
                dm64_tag[dm64_index] = word_addr >> 6;
                dm64_valid[dm64_index] = true;
            }

            if (snapshot_block) {
                const uint8_t kind = static_cast<uint8_t>(top.perf_snapshot_kind);
                const uint8_t producers =
                    static_cast<uint8_t>(top.perf_snapshot_producers);
                if (kind < snapshot_kind_wait.size()) ++snapshot_kind_wait[kind];
                if (producers < snapshot_producer_wait.size())
                    ++snapshot_producer_wait[producers];
            }
        }

        const bool seg_write = !top.w_clk_rst && top.perf_seg_write;
        const uint32_t seg_wdata = static_cast<uint32_t>(top.perf_seg_wdata);
        const double seg_write_ms =
            1000.0 * static_cast<double>(cycle) /
            static_cast<double>(cpu_hz);
        if (seg_write) {
            std::printf("[seg-write] cycle=%llu time=%.6f ms (%.9f s) value=0x%08x\n",
                        static_cast<unsigned long long>(cycle),
                        seg_write_ms,
                        seg_write_ms / 1000.0,
                        seg_wdata);
        }

        if (top.perf_pred_sample_valid) {
            const uint32_t sample_pc = static_cast<uint32_t>(top.perf_pred_sample_pc);
            predictor_samples[sample_pc].push_back({
                static_cast<bool>(top.perf_pred_sample_btb_hit),
                static_cast<bool>(top.perf_pred_sample_local),
                static_cast<bool>(top.perf_pred_sample_gshare),
                static_cast<bool>(top.perf_pred_sample_local_weak),
                static_cast<bool>(top.perf_pred_sample_gshare_strong),
                static_cast<uint8_t>(top.perf_pred_sample_chooser)
            });
        }

        if (top.perf_branch_valid) {
            const uint32_t branch_pc = static_cast<uint32_t>(top.perf_branch_pc);
            const bool branch_was_taken = top.perf_branch_taken;
            const bool branch_was_backward = top.perf_branch_backward;
            const bool branch_was_mispredicted = top.perf_branch_mispredict;
            BranchPcStats &stats = branch_pc_stats[branch_pc];
            if (stats.total == 0 && branch_was_mispredicted) {
                ++branch_cold_mispredict;
                branch_cold_backward_mispredict += branch_was_backward ? 1 : 0;
            }
            if (stats.have_last_outcome && stats.last_outcome != branch_was_taken) {
                ++stats.outcome_changes;
            }
            stats.have_last_outcome = true;
            stats.last_outcome = branch_was_taken;
            ++stats.total;
            if (stats.total <= 64) {
                stats.outcome_bits = (stats.outcome_bits << 1) |
                                     (branch_was_taken ? 1ULL : 0ULL);
            }
            stats.taken += branch_was_taken ? 1 : 0;
            stats.mispredict += branch_was_mispredicted ? 1 : 0;
            branch_events.push_back({
                branch_pc,
                branch_was_taken,
                branch_was_backward,
                static_cast<bool>(top.perf_branch_pred_taken)
            });
            ++branch_total;
            branch_taken += branch_was_taken ? 1 : 0;
            branch_mispredict += branch_was_mispredicted ? 1 : 0;
            branch_backward += branch_was_backward ? 1 : 0;
            branch_backward_taken += branch_was_backward && branch_was_taken ? 1 : 0;
            branch_backward_mispredict += branch_was_backward && branch_was_mispredicted ? 1 : 0;

            auto sample_it = predictor_samples.find(branch_pc);
            if (sample_it != predictor_samples.end()) {
                auto &samples = sample_it->second;
                const bool aligned_local = top.perf_branch_local_pred;
                const bool aligned_gshare = top.perf_branch_gshare_pred;
                while (!samples.empty() &&
                       (samples.front().local != aligned_local ||
                        samples.front().gshare != aligned_gshare)) {
                    samples.pop_front();
                }
                if (!samples.empty()) {
                    const PredictorSample sample = samples.front();
                    samples.pop_front();
                    const bool chooser_pref = (sample.chooser & 2U) != 0;
                    const bool use_gshare[8] = {
                        sample.btb_hit && chooser_pref && sample.local_weak &&
                            sample.gshare_strong,
                        sample.btb_hit &&
                            ((sample.chooser == 3U) ||
                             (sample.local_weak && sample.gshare_strong)),
                        sample.btb_hit && chooser_pref && sample.gshare_strong,
                        sample.btb_hit && chooser_pref,
                        sample.btb_hit,
                        sample.btb_hit && sample.local_weak,
                        sample.btb_hit && sample.local_weak && sample.gshare_strong,
                        sample.btb_hit && (sample.chooser == 3U)
                    };
                    for (size_t policy = 0; policy < chooser_replay.size(); ++policy) {
                        ChooserReplayStats &replay = chooser_replay[policy];
                        const bool selected = use_gshare[policy] ? sample.gshare : sample.local;
                        const bool local_wrong = sample.local != branch_was_taken;
                        const bool selected_wrong = selected != branch_was_taken;
                        ++replay.matched;
                        replay.misses += selected_wrong ? 1 : 0;
                        replay.direction_fixes +=
                            (use_gshare[policy] && sample.gshare != sample.local) ? 1 : 0;
                        replay.helps += local_wrong && !selected_wrong ? 1 : 0;
                        replay.harms += !local_wrong && selected_wrong ? 1 : 0;
                    }
                } else {
                    ++chooser_unmatched;
                }
            } else {
                ++chooser_unmatched;
            }
        }
        if (top.perf_jalr_valid) {
            ++jalr_total;
            jalr_mispredict += top.perf_jalr_mispredict ? 1 : 0;
        }
        if (top.perf_mext_start) {
            ++mext_total;
            const uint32_t lhs = static_cast<uint32_t>(top.perf_mext_rs1);
            const uint32_t rhs = static_cast<uint32_t>(top.perf_mext_rs2);
            const uint8_t op = static_cast<uint8_t>(top.perf_mext_op);
            if (top.perf_mext_is_div) {
                ++div_total;
                const bool is_unsigned = (op & 1U) != 0;
                const uint32_t lhs_mag = (!is_unsigned && (lhs & 0x80000000U))
                    ? (~lhs + 1U) : lhs;
                const uint32_t rhs_mag = (!is_unsigned && (rhs & 0x80000000U))
                    ? (~rhs + 1U) : rhs;
                div_by_zero_total += rhs == 0 ? 1 : 0;
                div_abs_one_total += rhs_mag == 1 ? 1 : 0;
                div_magnitude_lt_total += (rhs_mag != 0 && lhs_mag < rhs_mag) ? 1 : 0;
                div_power_two_total += (rhs_mag != 0 &&
                    (rhs_mag & (rhs_mag - 1U)) == 0) ? 1 : 0;
                const bool overflow = !is_unsigned && lhs == 0x80000000U &&
                                      rhs == 0xffffffffU;
                const bool early = rhs == 0 || overflow || rhs_mag == 1;
                mext_busy_latency.push_back(early ? 1U : 17U);
            } else {
                ++mul_total;
                mext_busy_latency.push_back(1U);
                const auto observe_mul_reuse = [&](auto &table) {
                    const size_t index =
                        (static_cast<size_t>(lhs ^ (rhs << 7) ^ (rhs >> 9) ^
                         (static_cast<uint32_t>(op) << 3))) &
                        (table.size() - 1);
                    MulReuseEntry &entry = table[index];
                    const bool hit = entry.valid && entry.op == op &&
                                     entry.lhs == lhs && entry.rhs == rhs;
                    entry.valid = true;
                    entry.op = op;
                    entry.lhs = lhs;
                    entry.rhs = rhs;
                    return hit;
                };
                const bool hit8 = observe_mul_reuse(mul_reuse8);
                const bool hit16 = observe_mul_reuse(mul_reuse16);
                const bool hit32 = observe_mul_reuse(mul_reuse32);
                mul_reuse8_hits += hit8 ? 1 : 0;
                mul_reuse16_hits += hit16 ? 1 : 0;
                mul_reuse32_hits += hit32 ? 1 : 0;
                mul_reuse16_hit_stream.push_back(hit16 ? 1 : 0);
            }
        }
        if (top.perf_mext_busy) {
            ++mext_busy_cycles;
        }
        load_stall_cycles += top.perf_load_stall ? 1 : 0;
        load_fusion_stall_cycles += top.perf_load_fusion_stall ? 1 : 0;
        fusion_pair_visible += top.perf_fusion_pair_visible ? 1 : 0;
        load_stall_sp_cycles += top.perf_load_stall_sp ? 1 : 0;
        if (top.perf_load_stall) {
            const uint8_t kind = static_cast<uint8_t>(top.perf_load_stall_kind);
            if (kind < load_stall_kind.size()) {
                ++load_stall_kind[kind];
            }
        }
        if (top.perf_load_valid) {
            ++load_total;
            dram_load_total += top.perf_load_is_dram ? 1 : 0;
            mmio_load_total += top.perf_load_is_dram ? 0 : 1;
            load_next_independent += top.perf_load_next_independent ? 1 : 0;
            load_next_dependent += top.perf_load_next_dependent ? 1 : 0;
            load_next_is_load += top.perf_load_next_is_load ? 1 : 0;
            const uint8_t kind = static_cast<uint8_t>(top.perf_load_kind);
            if (kind < load_kind.size()) {
                ++load_kind[kind];
            }
            if (top.perf_load_is_stack) {
                ++stack_load_total;
                ++stack_load_words[static_cast<uint32_t>(top.perf_load_addr) >> 2];
            }
        }
        csr_stall_cycles += top.perf_csr_stall ? 1 : 0;
        csr_data_stall_cycles += top.perf_csr_data_stall ? 1 : 0;
        csr_system_stall_cycles += top.perf_csr_system_stall ? 1 : 0;
        fetch_empty_cycles += top.perf_fetch_empty ? 1 : 0;
        issue_total += top.perf_issue ? 1 : 0;
        timing_snapshot_wait_cycles += top.perf_timing_snapshot_wait ? 1 : 0;
        timing_snapshot_captures += top.perf_timing_snapshot_capture ? 1 : 0;
        mul_load_bypass_total += top.perf_mul_load_bypass ? 1 : 0;
        btb_hit_cycles += top.perf_btb_hit ? 1 : 0;
        btb_predict_total += top.perf_btb_predict ? 1 : 0;
        fs_redirect_total += top.perf_fs_redirect ? 1 : 0;
        if (top.perf_fs_redirect) {
            const uint8_t kind = static_cast<uint8_t>(top.perf_fs_redirect_kind);
            if (kind < fs_redirect_kind.size()) {
                ++fs_redirect_kind[kind];
            }
            const uint32_t target =
                static_cast<uint32_t>(top.perf_fs_redirect_target);
            const uint32_t index = (target >> 2) & 31U;
            ++btic32_lookups;
            if (btic32_valid[index] && btic32_tag[index] == (target >> 7)) {
                ++btic32_hits;
                if (kind < btic32_kind_hits.size()) ++btic32_kind_hits[kind];
            }
        }
        // Fill after the redirect lookup to model a synchronous registered
        // BTIC whose entry must have been learned on an earlier fetch.
        if (top.perf_fs_return_valid) {
            const uint32_t fetch_pc =
                static_cast<uint32_t>(top.perf_fs_return_pc);
            const uint32_t index = (fetch_pc >> 2) & 31U;
            btic32_tag[index] = fetch_pc >> 7;
            btic32_inst[index] =
                static_cast<uint32_t>(top.perf_fs_return_inst);
            btic32_valid[index] = true;
        }
        if (top.perf_issue) {
            issued_instructions.push_back(
                static_cast<uint32_t>(top.perf_issue_inst));
        }

        const uint32_t led = static_cast<uint32_t>(top.virtual_led);
        const uint64_t seg = static_cast<uint64_t>(top.virtual_seg) & 0xffffffffffULL;
        update_seg_digits(seg, seg_digits);
        uint32_t display_value = 0;
        const bool display_valid = decode_seg_value(seg_digits, &display_value);
        if (display_valid) {
            final_display_valid = true;
            final_display_value = display_value;
        }

        if (!have_panel || led != last_led || seg_digits != last_seg_digits || seg_write) {
            print_panel(cycle, led, seg, seg_digits, seg_write, seg_wdata, seg_write_ms);
            if (display_valid) {
                std::printf("display: 0x%08x\n", display_value);
            }
            if (show_branch_accuracy) {
                const uint64_t running_correct = branch_total - branch_mispredict;
                const double running_accuracy = branch_total
                    ? 100.0 * static_cast<double>(running_correct) /
                          static_cast<double>(branch_total)
                    : 0.0;
                const double running_ipc = active_cycles
                    ? static_cast<double>(retired_total) /
                          static_cast<double>(active_cycles)
                    : 0.0;
                std::printf("[perf] branch running total=%llu correct=%llu mispredict=%llu accuracy=%.2f%% retired=%llu active_cycles=%llu ipc=%.6f\n",
                            static_cast<unsigned long long>(branch_total),
                            static_cast<unsigned long long>(running_correct),
                            static_cast<unsigned long long>(branch_mispredict),
                            running_accuracy,
                            static_cast<unsigned long long>(retired_total),
                            static_cast<unsigned long long>(active_cycles),
                            running_ipc);
            }
            have_panel = true;
            last_led = led;
            last_seg_digits = seg_digits;
        }
        if (seg != last_seg) {
            last_seg = seg;
        }
        if (display_valid && display_value == expect_display) {
            std::printf("[sim] \xE2\x9C\x93 display reached %03x at cycle %llu\n",
                        expect_display,
                        static_cast<unsigned long long>(cycle));
            display_passed = true;
            break;
        }
        if (stop_on_led && led == stop_led) {
            stop_led_passed = true;
            std::printf("[sim] stop-led matched 0x%08x at cycle %llu\n",
                        led,
                        static_cast<unsigned long long>(cycle));
            break;
        }
    }

    std::printf("[sim] finished after %llu cycles, final led=0x%08x, final seg=0x%010llx\n",
                static_cast<unsigned long long>(executed_cycles),
                last_led,
                static_cast<unsigned long long>(last_seg));
    if (!display_passed) {
        std::printf("[sim] display did not reach %03x\n", expect_display);
    }
    const uint64_t branch_correct = branch_total - branch_mispredict;
    const uint64_t jalr_correct = jalr_total - jalr_mispredict;
    const double branch_accuracy = branch_total
        ? 100.0 * static_cast<double>(branch_correct) / static_cast<double>(branch_total)
        : 0.0;
    const double jalr_accuracy = jalr_total
        ? 100.0 * static_cast<double>(jalr_correct) / static_cast<double>(jalr_total)
        : 0.0;
    const double ipc = active_cycles
        ? static_cast<double>(retired_total) / static_cast<double>(active_cycles)
        : 0.0;
    const bool ablation_passed = display_passed || stop_led_passed;
    std::printf(
        "[result] mode_id=%llu mode=%s test=%s status=%s "
        "executed_cycles=%llu active_cycles=%llu retired=%llu ipc=%.6f "
        "branches=%llu taken=%llu correct=%llu mispredict=%llu accuracy=%.4f "
        "direction_mispredict=%llu cold_mispredict=%llu backward_branches=%llu backward_mispredict=%llu "
        "jalr=%llu jalr_mispredict=%llu jalr_accuracy=%.4f "
        "btb_hit_cycles=%llu btb_early_predict=%llu frontend_late_redirect=%llu "
        "late_redirect_branch=%llu late_redirect_jal=%llu late_redirect_ras=%llu "
        "redirect_stall_cycles=%llu fetch_empty_cycles=%llu "
        "final_led=0x%08x display_valid=%u final_display=0x%08x\n",
        static_cast<unsigned long long>(ablation_mode_id),
        ablation_mode_name.c_str(), ablation_test_name.c_str(),
        ablation_passed ? "PASS" : "TIMEOUT",
        static_cast<unsigned long long>(executed_cycles),
        static_cast<unsigned long long>(active_cycles),
        static_cast<unsigned long long>(retired_total), ipc,
        static_cast<unsigned long long>(branch_total),
        static_cast<unsigned long long>(branch_taken),
        static_cast<unsigned long long>(branch_correct),
        static_cast<unsigned long long>(branch_mispredict), branch_accuracy,
        static_cast<unsigned long long>(branch_mispredict),
        static_cast<unsigned long long>(branch_cold_mispredict),
        static_cast<unsigned long long>(branch_backward),
        static_cast<unsigned long long>(branch_backward_mispredict),
        static_cast<unsigned long long>(jalr_total),
        static_cast<unsigned long long>(jalr_mispredict), jalr_accuracy,
        static_cast<unsigned long long>(btb_hit_cycles),
        static_cast<unsigned long long>(btb_predict_total),
        static_cast<unsigned long long>(fs_redirect_total),
        static_cast<unsigned long long>(fs_redirect_kind[1]),
        static_cast<unsigned long long>(fs_redirect_kind[2]),
        static_cast<unsigned long long>(fs_redirect_kind[3]),
        static_cast<unsigned long long>(primary_stall[4]),
        static_cast<unsigned long long>(fetch_empty_cycles),
        last_led, final_display_valid ? 1U : 0U, final_display_value);
    std::printf("[perf] IPC retired=%llu active_cycles=%llu ipc=%.6f\n",
                static_cast<unsigned long long>(retired_total),
                static_cast<unsigned long long>(active_cycles),
                ipc);
    for (const LvpReplay &replay : lvp_replay) {
        const double coverage = replay.loads
            ? 100.0 * static_cast<double>(replay.predictions) /
              static_cast<double>(replay.loads) : 0.0;
        const double error_rate = replay.predictions
            ? 100.0 * static_cast<double>(replay.wrong) /
              static_cast<double>(replay.predictions) : 0.0;
        const int64_t net_saved =
            static_cast<int64_t>(replay.dependent_correct) -
            5 * static_cast<int64_t>(replay.dependent_wrong);
        const uint64_t projected_cycles = net_saved > 0 &&
            active_cycles > static_cast<uint64_t>(net_saved)
            ? active_cycles - static_cast<uint64_t>(net_saved)
            : active_cycles;
        const double projected_ipc = projected_cycles
            ? static_cast<double>(retired_total) /
              static_cast<double>(projected_cycles) : 0.0;
        std::printf("[perf] LVP entries=%zu threshold=%u poison=%u loads=%llu pred=%llu coverage=%.2f%% wrong=%llu error=%.4f%% dep_pred=%llu dep_ok=%llu dep_bad=%llu net_saved=%lld projected_ipc=%.6f\n",
                    replay.entries, replay.threshold,
                    replay.poison_on_wrong ? 1U : 0U,
                    static_cast<unsigned long long>(replay.loads),
                    static_cast<unsigned long long>(replay.predictions),
                    coverage,
                    static_cast<unsigned long long>(replay.wrong),
                    error_rate,
                    static_cast<unsigned long long>(replay.dependent_predictions),
                    static_cast<unsigned long long>(replay.dependent_correct),
                    static_cast<unsigned long long>(replay.dependent_wrong),
                    static_cast<long long>(net_saved), projected_ipc);
    }
    for (const StrideReplay &replay : stride_replay) {
        const double coverage = replay.loads ?
            100.0 * static_cast<double>(replay.predictions) / replay.loads : 0.0;
        const double error = replay.predictions ?
            100.0 * static_cast<double>(replay.wrong) / replay.predictions : 0.0;
        const int64_t net_saved =
            static_cast<int64_t>(replay.dependent_correct) -
            5 * static_cast<int64_t>(replay.dependent_wrong);
        const uint64_t cycles = net_saved > 0 &&
            active_cycles > static_cast<uint64_t>(net_saved) ?
            active_cycles - static_cast<uint64_t>(net_saved) : active_cycles;
        std::printf(
            "[perf] Stride-LVP entries=%zu threshold=%u pred=%llu coverage=%.2f%% "
            "wrong=%llu error=%.4f%% dep_ok=%llu dep_bad=%llu net_saved=%lld "
            "projected_ipc=%.6f\n",
            replay.entries, replay.threshold,
            static_cast<unsigned long long>(replay.predictions), coverage,
            static_cast<unsigned long long>(replay.wrong), error,
            static_cast<unsigned long long>(replay.dependent_correct),
            static_cast<unsigned long long>(replay.dependent_wrong),
            static_cast<long long>(net_saved),
            cycles ? static_cast<double>(retired_total) / cycles : 0.0);
    }
    for (const AlternatingReplay &replay : alternating_replay) {
        const int64_t net_saved =
            static_cast<int64_t>(replay.dependent_correct) -
            5 * static_cast<int64_t>(replay.dependent_wrong);
        const uint64_t cycles = net_saved > 0 &&
            active_cycles > static_cast<uint64_t>(net_saved) ?
            active_cycles - static_cast<uint64_t>(net_saved) : active_cycles;
        std::printf(
            "[perf] Context-AB entries=%zu pred=%llu wrong=%llu dep_ok=%llu "
            "dep_bad=%llu net_saved=%lld projected_ipc=%.6f\n",
            replay.entries,
            static_cast<unsigned long long>(replay.predictions),
            static_cast<unsigned long long>(replay.wrong),
            static_cast<unsigned long long>(replay.dependent_correct),
            static_cast<unsigned long long>(replay.dependent_wrong),
            static_cast<long long>(net_saved),
            cycles ? static_cast<double>(retired_total) / cycles : 0.0);
    }
    const int64_t hybrid_lvp_net =
        static_cast<int64_t>(hybrid_lvp_dependent_correct) -
        5 * static_cast<int64_t>(hybrid_lvp_dependent_wrong);
    const uint64_t hybrid_lvp_cycles = hybrid_lvp_net > 0 &&
        active_cycles > static_cast<uint64_t>(hybrid_lvp_net) ?
        active_cycles - static_cast<uint64_t>(hybrid_lvp_net) : active_cycles;
    const int64_t last_lvp_net =
        static_cast<int64_t>(lvp_replay[6].dependent_correct) -
        5 * static_cast<int64_t>(lvp_replay[6].dependent_wrong);
    std::printf(
        "[perf] Hybrid last+stride16 predictions=%llu dep_ok=%llu dep_bad=%llu "
        "net_saved=%lld incremental_vs_last=%lld projected_ipc=%.6f\n",
        static_cast<unsigned long long>(hybrid_lvp_predictions),
        static_cast<unsigned long long>(hybrid_lvp_dependent_correct),
        static_cast<unsigned long long>(hybrid_lvp_dependent_wrong),
        static_cast<long long>(hybrid_lvp_net),
        static_cast<long long>(hybrid_lvp_net - last_lvp_net),
        hybrid_lvp_cycles ? static_cast<double>(retired_total) /
            hybrid_lvp_cycles : 0.0);
    std::printf("[perf] BHT branches=%llu taken=%llu correct=%llu mispredict=%llu accuracy=%.2f%%\n",
                static_cast<unsigned long long>(branch_total),
                static_cast<unsigned long long>(branch_taken),
                static_cast<unsigned long long>(branch_correct),
                static_cast<unsigned long long>(branch_mispredict),
                branch_accuracy);
    std::printf("[perf] BHT cold-first misses=%llu repeat misses=%llu unique_pc=%zu\n",
                static_cast<unsigned long long>(branch_cold_mispredict),
                static_cast<unsigned long long>(branch_mispredict - branch_cold_mispredict),
                branch_pc_stats.size());
    std::printf("[perf] BHT backward branches=%llu taken=%llu misses=%llu cold_misses=%llu\n",
                static_cast<unsigned long long>(branch_backward),
                static_cast<unsigned long long>(branch_backward_taken),
                static_cast<unsigned long long>(branch_backward_mispredict),
                static_cast<unsigned long long>(branch_cold_backward_mispredict));

    std::vector<std::pair<uint32_t, BranchPcStats>> ranked_pc(
        branch_pc_stats.begin(), branch_pc_stats.end());
    std::sort(ranked_pc.begin(), ranked_pc.end(), [](const auto &lhs, const auto &rhs) {
        if (lhs.second.mispredict != rhs.second.mispredict) {
            return lhs.second.mispredict > rhs.second.mispredict;
        }
        return lhs.second.total > rhs.second.total;
    });
    std::printf("[perf] Branch PC ranking (top 20):\n");
    const size_t pc_rows = std::min<size_t>(ranked_pc.size(), 20);
    for (size_t i = 0; i < pc_rows; ++i) {
        const uint32_t pc = ranked_pc[i].first;
        const BranchPcStats &stats = ranked_pc[i].second;
        const double accuracy = stats.total
            ? 100.0 * static_cast<double>(stats.total - stats.mispredict) /
                  static_cast<double>(stats.total)
            : 0.0;
        char pattern[65];
        const size_t pattern_len = std::min<uint64_t>(stats.total, 64);
        for (size_t bit = 0; bit < pattern_len; ++bit) {
            const size_t shift = pattern_len - bit - 1;
            pattern[bit] = ((stats.outcome_bits >> shift) & 1ULL) ? 'T' : 'N';
        }
        pattern[pattern_len] = '\0';
        std::printf("[perf]   pc=0x%08x idx=%02x count=%llu taken=%llu changes=%llu miss=%llu acc=%.2f%% pattern=%s\n",
                    pc,
                    static_cast<unsigned>((pc >> 2) & 0xff),
                    static_cast<unsigned long long>(stats.total),
                    static_cast<unsigned long long>(stats.taken),
                    static_cast<unsigned long long>(stats.outcome_changes),
                    static_cast<unsigned long long>(stats.mispredict),
                    accuracy,
                    pattern);
    }

    std::unordered_map<uint8_t, std::vector<uint32_t>> index_pcs;
    for (const auto &entry : branch_pc_stats) {
        index_pcs[static_cast<uint8_t>(entry.first >> 2)].push_back(entry.first);
    }
    size_t alias_indices = 0;
    size_t aliased_pcs = 0;
    for (const auto &entry : index_pcs) {
        if (entry.second.size() > 1) {
            ++alias_indices;
            aliased_pcs += entry.second.size();
        }
    }
    std::printf("[perf] BHT aliases indices=%zu aliased_pc=%zu\n",
                alias_indices, aliased_pcs);
    for (const auto &entry : index_pcs) {
        if (entry.second.size() <= 1) {
            continue;
        }
        std::printf("[perf]   idx=%02x pcs=", static_cast<unsigned>(entry.first));
        for (uint32_t pc : entry.second) {
            std::printf("0x%08x ", pc);
        }
        std::putchar('\n');
    }

    const uint64_t replay_direct = replay_predictor(branch_events, PredictorIndex::Direct);
    const uint64_t replay_fold = replay_predictor(branch_events, PredictorIndex::PcFold);
    const uint64_t replay_gshare = replay_predictor(branch_events, PredictorIndex::Gshare);
    std::printf("[perf] Offline replay (ideal update): direct_miss=%llu pc_fold_miss=%llu gshare8_miss=%llu\n",
                static_cast<unsigned long long>(replay_direct),
                static_cast<unsigned long long>(replay_fold),
                 static_cast<unsigned long long>(replay_gshare));
    struct LocalConfig {
        size_t lht_entries;
        unsigned history_bits;
        size_t pht_entries;
    };
    static constexpr std::array<LocalConfig, 7> local_configs = {{
        {64, 4, 256},
        {64, 6, 512},
        {64, 8, 512},
        {128, 6, 512},
        {128, 8, 1024},
        {256, 8, 1024},
        {128, 10, 2048}
    }};
    for (const LocalConfig &config : local_configs) {
        for (const bool folded_xor : {false, true}) {
            const LocalReplayStats local = replay_local_predictor(
                branch_events, config.lht_entries, config.history_bits,
                config.pht_entries, folded_xor);
            const uint64_t tournament_cost =
                3 * local.tournament_misses + local.tournament_fixes;
            const uint64_t strong_cost =
                3 * local.strong_misses + local.strong_fixes;
            std::printf("[perf] Local replay LHT=%zu H=%u PHT=%zu %s current=%llu local=%llu tournament=%llu fixes=%llu cost=%llu strong=%llu fixes=%llu cost=%llu\n",
                        config.lht_entries, config.history_bits,
                        config.pht_entries,
                        folded_xor ? "xor" : "concat",
                        static_cast<unsigned long long>(local.current_misses),
                        static_cast<unsigned long long>(local.local_misses),
                        static_cast<unsigned long long>(local.tournament_misses),
                        static_cast<unsigned long long>(local.tournament_fixes),
                        static_cast<unsigned long long>(tournament_cost),
                        static_cast<unsigned long long>(local.strong_misses),
                        static_cast<unsigned long long>(local.strong_fixes),
                        static_cast<unsigned long long>(strong_cost));
        }
    }
    for (const size_t entries : {size_t{16}, size_t{32}, size_t{64}}) {
        const LoopReplayStats loop = replay_loop_predictor(branch_events, entries);
        const uint64_t weighted_cost = 3 * loop.misses + loop.fixes;
        std::printf("[perf] Loop replay entries=%zu miss=%llu fixes=%llu trusted=%llu cost=%llu\n",
                    entries,
                    static_cast<unsigned long long>(loop.misses),
                    static_cast<unsigned long long>(loop.fixes),
                    static_cast<unsigned long long>(loop.trusted),
                    static_cast<unsigned long long>(weighted_cost));
    }
    static const char *chooser_policy_names[8] = {
        "A_legacy", "B_strong_or_weak", "C_pref_and_strong", "D_current_pref",
        "E_direct_gshare", "F_direct_on_local_weak",
        "G_direct_weak_and_gstrong", "H_direct_chooser_strong"
    };
    std::printf("[perf] Chooser replay unmatched=%llu\n",
                static_cast<unsigned long long>(chooser_unmatched));
    for (size_t policy = 0; policy < chooser_replay.size(); ++policy) {
        const ChooserReplayStats &replay = chooser_replay[policy];
        const uint64_t weighted_cost = 3 * replay.misses + replay.direction_fixes;
        std::printf("[perf] Chooser %s matched=%llu miss=%llu fixes=%llu help=%llu harm=%llu weighted_cost=%llu direct_cost=%llu\n",
                    chooser_policy_names[policy],
                    static_cast<unsigned long long>(replay.matched),
                    static_cast<unsigned long long>(replay.misses),
                    static_cast<unsigned long long>(replay.direction_fixes),
                    static_cast<unsigned long long>(replay.helps),
                    static_cast<unsigned long long>(replay.harms),
                    static_cast<unsigned long long>(weighted_cost),
                    static_cast<unsigned long long>(3 * replay.misses));
    }
    std::printf("[perf] RAS jalr=%llu correct=%llu mispredict=%llu accuracy=%.2f%%\n",
                static_cast<unsigned long long>(jalr_total),
                static_cast<unsigned long long>(jalr_correct),
                static_cast<unsigned long long>(jalr_mispredict),
                jalr_accuracy);
    uint64_t mul_reuse16_immediate_dep = 0;
    uint64_t mul_reuse16_high_immediate_dep = 0;
    size_t mul_reuse_index = 0;
    for (size_t i = 0; i < issued_instructions.size(); ++i) {
        const uint32_t inst = issued_instructions[i];
        if (!is_mul_producer(inst)) continue;
        const bool hit = mul_reuse_index < mul_reuse16_hit_stream.size() &&
                         mul_reuse16_hit_stream[mul_reuse_index] != 0;
        ++mul_reuse_index;
        if (!hit || i + 1 >= issued_instructions.size()) continue;
        const uint32_t rd = instruction_rd(inst);
        const RegisterAccess next = register_access(issued_instructions[i + 1]);
        if (rd != 0 && (next.reads & (1U << rd)) != 0) {
            ++mul_reuse16_immediate_dep;
            if (((inst >> 12) & 7U) != 0)
                ++mul_reuse16_high_immediate_dep;
        }
    }
    const uint64_t mul_reuse_cycles =
        active_cycles > mul_reuse16_high_immediate_dep ?
        active_cycles - mul_reuse16_high_immediate_dep : active_cycles;
    std::printf("[perf] MEXT ops=%llu mul=%llu div=%llu EX_busy_cycles=%llu\n",
                static_cast<unsigned long long>(mext_total),
                static_cast<unsigned long long>(mul_total),
                static_cast<unsigned long long>(div_total),
                static_cast<unsigned long long>(mext_busy_cycles));
    std::printf(
        "[perf] MUL-reuse hits r8=%llu r16=%llu r32=%llu "
        "r16_immediate_dep=%llu high_result_dep=%llu conservative_ipc=%.6f\n",
        static_cast<unsigned long long>(mul_reuse8_hits),
        static_cast<unsigned long long>(mul_reuse16_hits),
        static_cast<unsigned long long>(mul_reuse32_hits),
        static_cast<unsigned long long>(mul_reuse16_immediate_dep),
        static_cast<unsigned long long>(mul_reuse16_high_immediate_dep),
        mul_reuse_cycles ? static_cast<double>(retired_total) /
            mul_reuse_cycles : 0.0);
    std::printf("[perf] MUL direct-load bypass=%llu\n",
                static_cast<unsigned long long>(mul_load_bypass_total));
    std::printf("[perf] DIV early candidates zero=%llu abs_divisor_one=%llu magnitude_lt=%llu power_of_two=%llu\n",
                static_cast<unsigned long long>(div_by_zero_total),
                static_cast<unsigned long long>(div_abs_one_total),
                static_cast<unsigned long long>(div_magnitude_lt_total),
                static_cast<unsigned long long>(div_power_two_total));
    std::printf("[perf] Pipeline issued=%llu load_stall=%llu csr_stall=%llu fetch_empty=%llu\n",
                static_cast<unsigned long long>(issue_total),
                static_cast<unsigned long long>(load_stall_cycles),
                static_cast<unsigned long long>(csr_stall_cycles),
                static_cast<unsigned long long>(fetch_empty_cycles));
    std::printf("[perf] Timing snapshots=%llu wait_cycles=%llu\n",
                static_cast<unsigned long long>(timing_snapshot_captures),
                static_cast<unsigned long long>(timing_snapshot_wait_cycles));
    std::printf("[perf] Exclusive no-retire mul=%llu div=%llu load=%llu snapshot=%llu redirect=%llu fetch=%llu ds_other=%llu other=%llu\n",
                static_cast<unsigned long long>(primary_stall[0]),
                static_cast<unsigned long long>(primary_stall[1]),
                static_cast<unsigned long long>(primary_stall[2]),
                static_cast<unsigned long long>(primary_stall[3]),
                static_cast<unsigned long long>(primary_stall[4]),
                static_cast<unsigned long long>(primary_stall[5]),
                static_cast<unsigned long long>(primary_stall[6]),
                static_cast<unsigned long long>(primary_stall[7]));
    std::printf("[perf] Snapshot wait kind none=%llu load_addr=%llu store=%llu branch=%llu jalr=%llu csr=%llu\n",
                static_cast<unsigned long long>(snapshot_kind_wait[0]),
                static_cast<unsigned long long>(snapshot_kind_wait[1]),
                static_cast<unsigned long long>(snapshot_kind_wait[2]),
                static_cast<unsigned long long>(snapshot_kind_wait[3]),
                static_cast<unsigned long long>(snapshot_kind_wait[4]),
                static_cast<unsigned long long>(snapshot_kind_wait[5]));
    std::printf("[perf] Snapshot producer masks");
    for (size_t mask = 1; mask < snapshot_producer_wait.size(); ++mask) {
        if (snapshot_producer_wait[mask])
            std::printf(" %zx=%llu", mask,
                        static_cast<unsigned long long>(snapshot_producer_wait[mask]));
    }
    std::putchar('\n');
    std::printf("[perf] Stall overlap masks");
    for (size_t mask = 1; mask < stall_overlap.size(); ++mask) {
        if (stall_overlap[mask])
            std::printf(" %02zx=%llu", mask,
                        static_cast<unsigned long long>(stall_overlap[mask]));
    }
    std::putchar('\n');
    static constexpr const char *ds_reason_names[11] = {
        "ex_downstream", "es_hazard", "snapshot", "eq_branch", "sign_branch",
        "ms_hazard", "m0_hazard", "m2_hazard", "csr_data", "csr_system",
        "ready_but_killed"
    };
    std::printf("[perf] DS no-issue reasons");
    for (size_t bit = 0; bit < 11; ++bit)
        if (ds_stall_reason_cycles[bit])
            std::printf(" %s=%llu", ds_reason_names[bit],
                        static_cast<unsigned long long>(ds_stall_reason_cycles[bit]));
    std::putchar('\n');
    std::printf("[perf] DS exclusive no-issue total=%llu",
                static_cast<unsigned long long>(ds_noissue_cycles));
    for (size_t bit = 0; bit < 11; ++bit)
        if (ds_stall_reason_exclusive[bit])
            std::printf(" %s=%llu", ds_reason_names[bit],
                        static_cast<unsigned long long>(ds_stall_reason_exclusive[bit]));
    std::putchar('\n');
    std::printf("[perf] DS issue-without-retire=%llu (pipeline occupancy, not a DS stall)\n",
                static_cast<unsigned long long>(ds_issue_no_retire_cycles));
    std::printf("[perf] IROM response hold capture=%llu supply=%llu net_saved=%llu\n",
                static_cast<unsigned long long>(prefetch_capture_cycles),
                static_cast<unsigned long long>(prefetch_supply_cycles),
                static_cast<unsigned long long>(std::min(prefetch_capture_cycles,
                                                         prefetch_supply_cycles)));
    const uint64_t btic32_projected_cycles =
        active_cycles > btic32_hits ? active_cycles - btic32_hits : 0;
    const double btic32_projected_ipc = btic32_projected_cycles
        ? static_cast<double>(retired_total) /
              static_cast<double>(btic32_projected_cycles)
        : 0.0;
    std::printf("[perf] BTIC32 offline lookups=%llu hits=%llu rate=%.2f%% projected_ipc=%.6f kind_branch=%llu jal=%llu ras=%llu\n",
                static_cast<unsigned long long>(btic32_lookups),
                static_cast<unsigned long long>(btic32_hits),
                btic32_lookups ? 100.0 * static_cast<double>(btic32_hits) /
                                     static_cast<double>(btic32_lookups) : 0.0,
                btic32_projected_ipc,
                static_cast<unsigned long long>(btic32_kind_hits[1]),
                static_cast<unsigned long long>(btic32_kind_hits[2]),
                static_cast<unsigned long long>(btic32_kind_hits[3]));
    std::printf("[perf] DS blocked despite full forwarding masks");
    for (size_t mask = 1; mask < ds_ready_fwd_cycles.size(); ++mask)
        if (ds_ready_fwd_cycles[mask])
            std::printf(" %zx=%llu", mask,
                        static_cast<unsigned long long>(ds_ready_fwd_cycles[mask]));
    std::putchar('\n');
    std::printf("[perf] Recent-load buffer hits r8=%llu dep=%llu r16=%llu dep=%llu\n",
                static_cast<unsigned long long>(recent8_hits),
                static_cast<unsigned long long>(recent8_dependent_hits),
                static_cast<unsigned long long>(recent16_hits),
                static_cast<unsigned long long>(recent16_dependent_hits));
    std::printf("[perf] Direct-mapped load buffer hits dm16=%llu dep=%llu "
                "dm32=%llu dep=%llu dm64=%llu dep=%llu\n",
                static_cast<unsigned long long>(dm16_hits),
                static_cast<unsigned long long>(dm16_dependent_hits),
                static_cast<unsigned long long>(dm32_hits),
                static_cast<unsigned long long>(dm32_dependent_hits),
                static_cast<unsigned long long>(dm64_hits),
                static_cast<unsigned long long>(dm64_dependent_hits));
    const uint64_t store_lvb_extra_hits = dm32_store_hits > dm32_hits ?
        dm32_store_hits - dm32_hits : 0;
    const uint64_t store_lvb_extra_dep =
        dm32_store_dependent_hits > dm32_dependent_hits ?
        dm32_store_dependent_hits - dm32_dependent_hits : 0;
    const uint64_t store_lvb_cycles = active_cycles > store_lvb_extra_dep ?
        active_cycles - store_lvb_extra_dep : active_cycles;
    std::printf(
        "[perf] Store-update LVB32 allocations=%llu hits=%llu dep=%llu "
        "extra_hits=%llu extra_dep=%llu projected_ipc=%.6f\n",
        static_cast<unsigned long long>(dm32_store_allocations),
        static_cast<unsigned long long>(dm32_store_hits),
        static_cast<unsigned long long>(dm32_store_dependent_hits),
        static_cast<unsigned long long>(store_lvb_extra_hits),
        static_cast<unsigned long long>(store_lvb_extra_dep),
        store_lvb_cycles ? static_cast<double>(retired_total) /
            store_lvb_cycles : 0.0);
    std::printf(
        "[perf] Store-update extra dependent kinds alu=%llu branch=%llu "
        "mem_addr=%llu store_data=%llu mext=%llu\n",
        static_cast<unsigned long long>(dm32_store_extra_dep_kind[0]),
        static_cast<unsigned long long>(dm32_store_extra_dep_kind[1]),
        static_cast<unsigned long long>(dm32_store_extra_dep_kind[2]),
        static_cast<unsigned long long>(dm32_store_extra_dep_kind[3]),
        static_cast<unsigned long long>(dm32_store_extra_dep_kind[4]));
    const uint64_t stack_unique_words = stack_load_words.size();
    const uint64_t stack_repeat_loads = stack_load_total > stack_unique_words
        ? stack_load_total - stack_unique_words : 0;
    const double stack_repeat_rate = stack_load_total
        ? 100.0 * static_cast<double>(stack_repeat_loads) /
              static_cast<double>(stack_load_total)
        : 0.0;
    std::printf("[perf] Loads total=%llu dram=%llu mmio=%llu rate_per_issue=%.2f%%\n",
                static_cast<unsigned long long>(load_total),
                static_cast<unsigned long long>(dram_load_total),
                static_cast<unsigned long long>(mmio_load_total),
                issue_total ? 100.0 * static_cast<double>(load_total) /
                                  static_cast<double>(issue_total) : 0.0);
    std::printf("[perf] Load kinds lw=%llu lh=%llu lhu=%llu lb=%llu lbu=%llu\n",
                static_cast<unsigned long long>(load_kind[0]),
                static_cast<unsigned long long>(load_kind[1]),
                static_cast<unsigned long long>(load_kind[2]),
                static_cast<unsigned long long>(load_kind[3]),
                static_cast<unsigned long long>(load_kind[4]));
    std::printf("[perf] Load next independent=%llu dependent=%llu next_load=%llu no_visible_next=%llu\n",
                static_cast<unsigned long long>(load_next_independent),
                static_cast<unsigned long long>(load_next_dependent),
                static_cast<unsigned long long>(load_next_is_load),
                static_cast<unsigned long long>(load_total -
                    std::min(load_total, load_next_independent + load_next_dependent)));
    std::printf("[perf] Stack loads=%llu unique_words=%llu repeat_upper_bound=%llu (%.2f%%)\n",
                static_cast<unsigned long long>(stack_load_total),
                static_cast<unsigned long long>(stack_unique_words),
                static_cast<unsigned long long>(stack_repeat_loads),
                stack_repeat_rate);
    std::printf("[perf] Frontend BTB_hit_cycles=%llu early_predict=%llu late_redirect=%llu\n",
                static_cast<unsigned long long>(btb_hit_cycles),
                static_cast<unsigned long long>(btb_predict_total),
                static_cast<unsigned long long>(fs_redirect_total));
    std::printf("[perf] Frontend late_redirect branch=%llu jal=%llu ras=%llu\n",
                static_cast<unsigned long long>(fs_redirect_kind[1]),
                static_cast<unsigned long long>(fs_redirect_kind[2]),
                static_cast<unsigned long long>(fs_redirect_kind[3]));
    std::printf("[perf] Load-stall consumers alu=%llu branch=%llu mem_addr=%llu store_data=%llu mext=%llu\n",
                static_cast<unsigned long long>(load_stall_kind[0]),
                static_cast<unsigned long long>(load_stall_kind[1]),
                static_cast<unsigned long long>(load_stall_kind[2]),
                static_cast<unsigned long long>(load_stall_kind[3]),
                static_cast<unsigned long long>(load_stall_kind[4]));
    std::printf("[perf] Load-stall SP-base=%llu non-SP=%llu\n",
                static_cast<unsigned long long>(load_stall_sp_cycles),
                static_cast<unsigned long long>(load_stall_cycles - load_stall_sp_cycles));
    std::printf("[perf] CSR-stall data=%llu system=%llu\n",
                static_cast<unsigned long long>(csr_data_stall_cycles),
                static_cast<unsigned long long>(csr_system_stall_cycles));

    uint64_t scoreboard_hidden_cycles = 0;
    uint64_t scoreboard_ops_with_overlap = 0;
    size_t mext_index = 0;
    for (size_t i = 0; i < issued_instructions.size(); ++i) {
        const uint32_t inst = issued_instructions[i];
        if (!is_mext_instruction(inst) || mext_index >= mext_busy_latency.size()) {
            continue;
        }
        const uint32_t pending_rd = instruction_rd(inst);
        uint64_t independent_alu = 0;
        for (size_t j = i + 1; j < issued_instructions.size(); ++j) {
            const uint32_t younger = issued_instructions[j];
            if (!is_simple_alu_instruction(younger) ||
                simple_alu_depends_on(younger, pending_rd)) {
                break;
            }
            ++independent_alu;
        }
        const uint64_t hidden = std::min<uint64_t>(
            independent_alu, mext_busy_latency[mext_index]);
        scoreboard_hidden_cycles += hidden;
        scoreboard_ops_with_overlap += hidden != 0 ? 1 : 0;
        ++mext_index;
    }
    std::printf("[perf] Scoreboard conservative estimate hidden_cycles=%llu overlapping_ops=%llu/%zu\n",
                static_cast<unsigned long long>(scoreboard_hidden_cycles),
                static_cast<unsigned long long>(scoreboard_ops_with_overlap),
                mext_busy_latency.size());

    uint64_t load_lookahead_swaps = 0;
    for (size_t i = 0; i + 2 < issued_instructions.size(); ++i) {
        const uint32_t load = issued_instructions[i];
        if ((load & 0x7fU) != 0x03U || instruction_rd(load) == 0) {
            continue;
        }
        const RegisterAccess load_access = register_access(load);
        const RegisterAccess dependent = register_access(issued_instructions[i + 1]);
        const uint32_t candidate_inst = issued_instructions[i + 2];
        const RegisterAccess candidate = register_access(candidate_inst);
        if ((dependent.reads & load_access.writes) == 0 ||
            !is_simple_alu_instruction(candidate_inst)) {
            continue;
        }
        const bool candidate_touches_load =
            ((candidate.reads | candidate.writes) & load_access.writes) != 0;
        const bool reorder_dependency =
            (dependent.writes & candidate.reads) != 0 ||
            (dependent.reads & candidate.writes) != 0 ||
            (dependent.writes & candidate.writes) != 0;
        if (!candidate_touches_load && !reorder_dependency) {
            ++load_lookahead_swaps;
        }
    }
    std::printf("[perf] Load lookahead conservative swappable_stalls=%llu\n",
                static_cast<unsigned long long>(load_lookahead_swaps));

    const ProducerUseStats load_uses =
        analyze_producer_uses(issued_instructions, is_load_producer);
    const ProducerUseStats mul_uses =
        analyze_producer_uses(issued_instructions, is_mul_producer);
    const ProducerUseStats low_mul_uses =
        analyze_producer_uses(issued_instructions, is_low_mul_producer);
    const auto print_producer_uses = [](const char *name,
                                       const ProducerUseStats &stats) {
        std::printf(
            "[perf] %s producer-use total=%llu first_use d1=%llu d2=%llu "
            "d3-4=%llu d5-8=%llu d>8=%llu dead=%llu\n",
            name,
            static_cast<unsigned long long>(stats.producers),
            static_cast<unsigned long long>(stats.first_use_distance[0]),
            static_cast<unsigned long long>(stats.first_use_distance[1]),
            static_cast<unsigned long long>(stats.first_use_distance[2]),
            static_cast<unsigned long long>(stats.first_use_distance[3]),
            static_cast<unsigned long long>(stats.first_use_distance[4]),
            static_cast<unsigned long long>(stats.no_use_before_overwrite));
        std::printf(
            "[perf] %s immediate consumer alu=%llu branch=%llu load=%llu "
            "store_addr=%llu store_data=%llu mext=%llu other=%llu\n",
            name,
            static_cast<unsigned long long>(stats.immediate_kind[0]),
            static_cast<unsigned long long>(stats.immediate_kind[1]),
            static_cast<unsigned long long>(stats.immediate_kind[2]),
            static_cast<unsigned long long>(stats.immediate_kind[3]),
            static_cast<unsigned long long>(stats.immediate_kind[4]),
            static_cast<unsigned long long>(stats.immediate_kind[5]),
            static_cast<unsigned long long>(stats.immediate_kind[6]));
    };
    print_producer_uses("load", load_uses);
    print_producer_uses("mul", mul_uses);
    print_producer_uses("mul-low", low_mul_uses);

    const LoadSidecarStats sidecar = analyze_load_sidecar(issued_instructions);
    std::printf(
        "[perf] Load-sidecar immediate_alu=%llu overwrite_load_rd=%llu "
        "next_alu=%llu safe_no_rename=%llu safe_with_rename=%llu\n",
        static_cast<unsigned long long>(sidecar.immediate_simple_alu),
        static_cast<unsigned long long>(sidecar.consumer_overwrites_load),
        static_cast<unsigned long long>(sidecar.next_simple_alu),
        static_cast<unsigned long long>(sidecar.next_simple_alu_safe_no_rename),
        static_cast<unsigned long long>(sidecar.next_simple_alu_safe_with_rename));
    std::printf(
        "[perf] Load-sidecar next kind alu=%llu mext=%llu load=%llu store=%llu "
        "control=%llu other=%llu | safe within2=%llu within4=%llu within8=%llu\n",
        static_cast<unsigned long long>(sidecar.next_kind[0]),
        static_cast<unsigned long long>(sidecar.next_kind[1]),
        static_cast<unsigned long long>(sidecar.next_kind[2]),
        static_cast<unsigned long long>(sidecar.next_kind[3]),
        static_cast<unsigned long long>(sidecar.next_kind[4]),
        static_cast<unsigned long long>(sidecar.next_kind[5]),
        static_cast<unsigned long long>(sidecar.safe_within[0]),
        static_cast<unsigned long long>(sidecar.safe_within[1]),
        static_cast<unsigned long long>(sidecar.safe_within[2]));

    // A one-cycle earlier low-MUL result is a useful upper bound for a local
    // M1->consumer continuation path.  It does not assume a wide DSP bypass
    // back into EX; only immediately dependent consumers can claim the cycle.
    const uint64_t early_low_mul_cycles = low_mul_uses.first_use_distance[0];
    const uint64_t early_low_mul_limit =
        active_cycles > retired_total ? active_cycles - retired_total : 0;
    const uint64_t early_low_mul_projected = active_cycles -
        std::min(early_low_mul_cycles, early_low_mul_limit);
    const double early_low_mul_ipc = early_low_mul_projected ?
        static_cast<double>(retired_total) /
            static_cast<double>(early_low_mul_projected) : 0.0;
    std::printf(
        "[perf] Early low-MUL one-cycle upper_bound saved=%llu "
        "projected_ipc=%.6f\n",
        static_cast<unsigned long long>(early_low_mul_cycles),
        early_low_mul_ipc);

    const std::vector<WindowUop> window_uops =
        build_window_uops(issued_instructions);
    const WindowScheduleResult in_order_model =
        simulate_backend_window(window_uops, 1, false, false);
    const uint64_t removable_cycle_limit =
        active_cycles > retired_total ? active_cycles - retired_total : 0;
    const FusedWindowModel fused_model_l3 =
        build_same_dest_lw_alu_fused_uops(issued_instructions, 3);
    const FusedWindowModel fused_model_l4 =
        build_same_dest_lw_alu_fused_uops(issued_instructions, 4);
    const FusedWindowModel fused_logic_l3 =
        build_same_dest_lw_alu_fused_uops(issued_instructions, 3, 1U << 1);
    const FusedWindowModel fused_add_l3 =
        build_same_dest_lw_alu_fused_uops(issued_instructions, 3, 1U << 0);
    const FusedWindowModel fused_shift_l3 =
        build_same_dest_lw_alu_fused_uops(issued_instructions, 3, 1U << 2);
    const FusedWindowModel fused_compare_l3 =
        build_same_dest_lw_alu_fused_uops(issued_instructions, 3, 1U << 3);
    const WindowScheduleResult fused_schedule_l3 =
        simulate_backend_window(fused_model_l3.uops, 1, false, false);
    const WindowScheduleResult fused_schedule_l4 =
        simulate_backend_window(fused_model_l4.uops, 1, false, false);
    const WindowScheduleResult fused_logic_schedule_l3 =
        simulate_backend_window(fused_logic_l3.uops, 1, false, false);
    const auto projected_ipc_from_saved = [=](uint64_t saved) {
        const uint64_t projected_cycles = active_cycles -
            std::min(saved, removable_cycle_limit);
        return projected_cycles ? static_cast<double>(retired_total) /
            static_cast<double>(projected_cycles) : 0.0;
    };
    const uint64_t fused_saved_l3 =
        in_order_model.issue_cycles > fused_schedule_l3.issue_cycles ?
        in_order_model.issue_cycles - fused_schedule_l3.issue_cycles : 0;
    const uint64_t fused_saved_l4 =
        in_order_model.issue_cycles > fused_schedule_l4.issue_cycles ?
        in_order_model.issue_cycles - fused_schedule_l4.issue_cycles : 0;
    const uint64_t fused_logic_saved_l3 =
        in_order_model.issue_cycles > fused_logic_schedule_l3.issue_cycles ?
        in_order_model.issue_cycles - fused_logic_schedule_l3.issue_cycles : 0;
    std::printf(
        "[perf] Macro-fusion late-decode exact_stall_saved=%llu "
        "projected_ipc=%.6f (single decode; no issue-slot elimination)\n",
        static_cast<unsigned long long>(load_fusion_stall_cycles),
        projected_ipc_from_saved(load_fusion_stall_cycles));
    std::printf(
        "[perf] Macro-fusion pair-decode pairs=%llu L3 cycles=%llu saved=%llu "
        "projected_ipc=%.6f | L4 timing-safe cycles=%llu saved=%llu "
        "projected_ipc=%.6f\n",
        static_cast<unsigned long long>(fused_model_l4.fused_pairs),
        static_cast<unsigned long long>(fused_schedule_l3.issue_cycles),
        static_cast<unsigned long long>(fused_saved_l3),
        projected_ipc_from_saved(fused_saved_l3),
        static_cast<unsigned long long>(fused_schedule_l4.issue_cycles),
        static_cast<unsigned long long>(fused_saved_l4),
        projected_ipc_from_saved(fused_saved_l4));
    std::printf(
        "[perf] Macro-fusion selective-L3 logic_only pairs=%llu cycles=%llu "
        "saved=%llu projected_ipc=%.6f\n",
        static_cast<unsigned long long>(fused_logic_l3.fused_pairs),
        static_cast<unsigned long long>(fused_logic_schedule_l3.issue_cycles),
        static_cast<unsigned long long>(fused_logic_saved_l3),
        projected_ipc_from_saved(fused_logic_saved_l3));
    std::printf(
        "[perf] Macro-fusion pair classes add_sub=%llu logic=%llu shift=%llu "
        "compare=%llu\n",
        static_cast<unsigned long long>(fused_add_l3.fused_pairs),
        static_cast<unsigned long long>(fused_logic_l3.fused_pairs),
        static_cast<unsigned long long>(fused_shift_l3.fused_pairs),
        static_cast<unsigned long long>(fused_compare_l3.fused_pairs));
    std::array<uint64_t, 96> fused_shift_imm{};  // SLLI, SRLI, SRAI x shamt
    uint64_t fused_shift_register = 0;
    for (size_t i = 0; i + 1 < issued_instructions.size(); ++i) {
        const uint32_t load = issued_instructions[i];
        const uint32_t consumer = issued_instructions[i + 1];
        if (!is_same_dest_lw_alu_pair(load, consumer, 1U << 2)) continue;
        if ((consumer & 0x7fU) != 0x13U) {
            ++fused_shift_register;
            continue;
        }
        const uint32_t funct3 = (consumer >> 12) & 7U;
        const uint32_t shamt = (consumer >> 20) & 31U;
        const uint32_t kind = funct3 == 1U ? 0U :
                              (((consumer >> 30) & 1U) ? 2U : 1U);
        ++fused_shift_imm[kind * 32U + shamt];
    }
    for (uint32_t kind = 0; kind < 3; ++kind) {
        uint32_t best_shamt = 0;
        uint64_t best_count = 0;
        uint64_t total = 0;
        for (uint32_t shamt = 0; shamt < 32; ++shamt) {
            const uint64_t count = fused_shift_imm[kind * 32U + shamt];
            total += count;
            if (count > best_count) {
                best_count = count;
                best_shamt = shamt;
            }
        }
        std::printf(
            "[perf] Macro-fusion shift kind=%s immediate_total=%llu "
            "top_shamt=%u top_count=%llu\n",
            kind == 0 ? "SLLI" : (kind == 1 ? "SRLI" : "SRAI"),
            static_cast<unsigned long long>(total), best_shamt,
            static_cast<unsigned long long>(best_count));
    }
    std::printf("[perf] Macro-fusion shift register_count=%llu\n",
                static_cast<unsigned long long>(fused_shift_register));
    std::printf(
        "[perf] Macro-fusion current-FQ pair_visible=%llu "
        "projected_ipc_if_consumed=%.6f\n",
        static_cast<unsigned long long>(fusion_pair_visible),
        projected_ipc_from_saved(fusion_pair_visible));
    std::printf("[perf] Backend window model W1 issue_cycles=%llu stalls=%llu "
                "(latency model: ALU=1 load=3 mul=3 div=17)\n",
                static_cast<unsigned long long>(in_order_model.issue_cycles),
                static_cast<unsigned long long>(in_order_model.stall_cycles));
    for (size_t entries : {size_t{2}, size_t{4}, size_t{8}}) {
        const WindowScheduleResult conservative =
            simulate_backend_window(window_uops, entries, false, false);
        const WindowScheduleResult aggressive =
            simulate_backend_window(window_uops, entries, true, true);
        const uint64_t conservative_saved =
            in_order_model.issue_cycles > conservative.issue_cycles ?
            in_order_model.issue_cycles - conservative.issue_cycles : 0;
        const uint64_t aggressive_saved =
            in_order_model.issue_cycles > aggressive.issue_cycles ?
            in_order_model.issue_cycles - aggressive.issue_cycles : 0;
        const uint64_t conservative_projected_cycles = active_cycles -
            std::min(conservative_saved, removable_cycle_limit);
        const uint64_t aggressive_projected_cycles = active_cycles -
            std::min(aggressive_saved, removable_cycle_limit);
        const double conservative_ipc = conservative_projected_cycles ?
            static_cast<double>(retired_total) /
                static_cast<double>(conservative_projected_cycles) : 0.0;
        const double aggressive_ipc = aggressive_projected_cycles ?
            static_cast<double>(retired_total) /
                static_cast<double>(aggressive_projected_cycles) : 0.0;
        std::printf(
            "[perf] Backend window W%zu conservative stalls=%llu saved=%llu "
            "projected_ipc=%.6f | rename+checkpoint stalls=%llu saved=%llu "
            "projected_ipc=%.6f\n",
            entries,
            static_cast<unsigned long long>(conservative.stall_cycles),
            static_cast<unsigned long long>(conservative_saved),
            conservative_ipc,
            static_cast<unsigned long long>(aggressive.stall_cycles),
            static_cast<unsigned long long>(aggressive_saved),
            aggressive_ipc);
    }
    top.final();
    return 0;
}
