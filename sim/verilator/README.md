# Verilator LED/SEG Quick Sim

Run from the `user` repo:

```powershell
powershell -ExecutionPolicy Bypass -File .\sim\verilator\run_led_sim.ps1 -Cycles 2000000
```

The CPU clock defaults to 200 MHz while the peripheral counter clock remains
50 MHz. Select another simulated CPU frequency with `-CpuMHz`; the testbench
keeps the two clocks at the requested ratio:

```powershell
powershell -ExecutionPolicy Bypass -File .\sim\verilator\run_led_sim.ps1 -CpuMHz 250 -Cycles 2000000
```

`-CounterMHz` defaults to 50. `-CntTicks` is an optional nonzero override for
accelerated counter testing; normal frequency-accurate simulation leaves it at
zero.

The script converts the current Vivado memory images to hex, builds `student_top`, and prints a small terminal panel when LED or the combined 8-digit seven-segment display changes.

The local Windows toolchain is expected under the repo-local `tools` directory:

- `tools\oss-cad-suite` for Verilator
- `tools\mingw64-posix` for the POSIX-thread MinGW compiler

The script uses those local tools first and does not require a global Verilator install.

The panel tracks the contest-visible outputs:

- `virtual_led[31:0]`, mapped from MMIO `0x8020_0040`
- a 4x8 LED matrix view of the raw 32 output bits
- `virtual_seg[39:0]`, driven by SEG MMIO `0x8020_0020`
- `select en`, reconstructed from the 40-bit digital-twin segment packing

Use custom images with:

```powershell
powershell -ExecutionPolicy Bypass -File .\sim\verilator\run_led_sim.ps1 -Irom ip\IROM\IROM.mif -Dram ip\DRAM_BRAM\DRAM_BRAM.mif -Cycles 500000
```

Run the provided with-M-extension demo COE files with:

```powershell
powershell -ExecutionPolicy Bypass -File .\sim\verilator\run_led_sim.ps1 -Irom C:\Users\17871\Downloads\jyd20260525\jyd2026\withMext\demo\irom-v2.coe -Dram C:\Users\17871\Downloads\jyd20260525\jyd2026\withMext\demo\dram.coe -Cycles 2000000
```

Example output:

```text
------------------------------------------------------------
led: 0x000000ff  0000_0000_0000_0000_0000_0000_1111_1111
led matrix (bit31..bit0)
  r0 [.][.][.][.][.][.][.][.]
  r1 [.][.][.][.][.][.][.][.]
  r2 [.][.][.][.][.][.][.][.]
  r3 [#][#][#][#][#][#][#][#]
seg: 0x0000007f06 at cycle 1200
select en 01010101
 -       -       -       -    
| |   | | |   | | |   | | |   |
|_|   | |_|   | |_|   | |_|   |
```
