# MIPS Educational OS

A simple educational operating system for MIPS architecture, designed to run on QEMU's Malta machine.

## Features

- UART serial console I/O
- Interactive shell
- Task scheduling
- Basic filesystem
- Memory management
- Exception handling

## Requirements

- MIPS cross-compiler: `mips-linux-gnu-gcc`
- QEMU with MIPS support: `qemu-system-mips`

## Building

```bash
cd kernel
make
```

This produces `kernel.elf` in the kernel directory.

## Running on QEMU

```bash
qemu-system-mips -M malta -kernel kernel/kernel.elf -nographic
```

Options:
- `-M malta`: Use MIPS Malta machine type
- `-kernel`: Specify the kernel ELF file
- `-nographic`: Disable graphical output, use serial console

## Architecture

- **Entry point**: 0x80010000
- **UART base**: 0xBFD003F8 (16550 compatible)
- **Stack size**: 16KB

## Project Structure

```
.
├── kernel/
│   ├── entry.S          # Boot entry point
│   ├── exception.S      # Exception vector
│   ├── kernel.c         # Main kernel initialization
│   ├── uart.c           # UART driver
│   ├── shell.c          # Interactive shell
│   ├── task.c           # Task scheduler
│   ├── fs.c             # Filesystem
│   ├── memory.c         # Memory management
│   ├── string.c         # String utilities
│   └── makefile         # Build configuration
└── linker.ld            # Linker script
```

## License

Educational use only.
