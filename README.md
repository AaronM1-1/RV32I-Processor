# RV32I-Processor

## Overview
Currently I have created a 32 bit single cycle RISC-V Processor, it has been designed and implemented in Logisim Evolution using digital logic components. 

My current implementation of this processor supports 21 instructions from the RV32I base integer instruction set this includes arithmetic, logical, shifts, memory operations, and comparisons.

I do plan on a creating a verilog implementation followed by a RTL simulation, synthesis, and fpga deployment.


### Hardware Components

- 32 bit Arithmetic Logic Unit (ALU)
- 32 x 32 bit Register File
- 32 bit Program Counter (PC)
- Main Control Unit
- ALU Control Unit
- Immediate Generator
- Data Memory (RAM)
- Instruction Memory (ROM)
- Register Writeback Multiplexer
- ALU Selection Multiplexer

### Design Characteristics

- 32 bit datapath
- Single cycle instruction execution
- Byte addressed program counter 
- Hardwired zero register (x0)
- Asynchronous register reads
- Synchronous register writes
- Asynchronous data memory reads
- Synchronous data memory writes
- I-type and S-type immediate sign extension


## CPU Datapath
![CPU DataPath](docs/cpu_datapath.png)

## Repository Structure

```
rv32i-single-cycle-cpu/
├── README.md
├── logisim/
│   ├── CPU circuit files
│   └── Component circuit files
├── tests/
│   └── Logisim test vectors
├── programs/
│   ├── 
│   └── 
├── docs/
│   └── 
├── rtl/
│   └── 
└── tb/
    └── 
```
