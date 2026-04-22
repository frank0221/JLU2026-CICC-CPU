# 变更记录

## 分支 `feature/cdc-bram-optimization`

基于 `main` 分支（2026 模板 + 原始 CPU），实施了以下优化：

---

### 1. CDC 跨时钟域保护

从 2025 年竞赛模板移植了 Gray 码跨时钟域同步机制，确保 `cpu_clk` 和 `cnt_clk (50MHz)` 之间的数据安全传递。

**修改文件：**
- `src/new/counter.sv` — 双时钟接口，Gray 码编码/解码，2 级同步器
- `src/new/perip_bridge.sv` — `cnt_enable_cpu` 信号同步处理

---

### 2. DRAM 存储器迁移：分布式 RAM → Block RAM

将 256KB 数据存储器从分布式 RAM (dist_mem_gen, 32768 个 RAMS64E) 迁移到 Block Memory Generator IP。

**修改文件：**

| 目录 | 文件 | 变更 |
|------|------|------|
| `src/new/` | `dram_driver.sv` | 🔄 完全重写：实例化 DRAM_BRAM IP，原生字节写使能 |
| `src/new/` | `perip_bridge.sv` | 新增 `dram_rd_valid_r` 延迟寄存器，适配 BRAM 1 周期读延迟 |
| `src/core/` | `core.v` | `ES_TO_MS_BUS_WD` 253 → 221 |
| `src/core/` | `core_es.v` | 移除 `data_sram_rdata` 输入，从 bus 中移除 rdata |
| `src/core/` | `core_ms.v` | 新增 `data_sram_rdata` 直接输入，地址偏移字节选择 |
| `src/core/` | `myCPU.sv` | `perip_rdata` 从 EXE 级重路由到 MEM 级 |
| `ip/` | `DRAM_BRAM/` | **新增** Block Memory Generator IP (65536×32, wea[3:0], dram.coe) |

**数据通路变化：**
```
修改前：EXE 送地址 → 分布式RAM 同周期返回 → EXE 打包进bus → MEM 解包
修改后：EXE 送地址 → BRAM 下一周期返回   → MEM 直接接收
```

---

### 3. ALU 加法器优化

将手写 32-bit 超前进位加法器 (LCA) 替换为 Vivado 原生加法器推断 (CARRY4)。

**修改文件：**
- `src/core/core_alu.v` — `lca lca_init(...)` → `assign {cout,result} = a + b + cin;`

**不再使用的文件（已从 Vivado 项目移除）：**
- `src/core/lca.v`
- `src/core/lca_4bit.v`  
- `src/core/pg_gen.v`

---

### 4. 目录结构

```
user/
├── ip/
│   ├── IROM/          # 指令 ROM (dist_mem_gen, 未修改)
│   ├── DRAM/          # 旧 DRAM IP (dist_mem_gen, 已从项目移除)
│   ├── DRAM_BRAM/     # ✨ 新 DRAM IP (blk_mem_gen, 字节写使能)
│   ├── pll/           # PLL (未修改)
│   └── pll_1/         # PLL 备份 (未修改)
├── sim/
│   └── new/           # 仿真文件 (未修改)
├── src/
│   ├── core/          # CPU 核心 (多文件修改)
│   ├── new/           # 外设与顶层 (dram_driver, perip_bridge 修改)
│   ├── imports/       # coe 文件 (未修改)
│   └── doc/           # 📄 文档
└── data/              # 约束文件 (未修改)
```

---

### 5. 验证结果

- ✅ Vivado 行为仿真：37 条指令全部通过 (`display = 0x37000000`)
- ⏳ 综合 + 实现：待执行，预计 WNS 从 3.8ns 提升到 12ns+
