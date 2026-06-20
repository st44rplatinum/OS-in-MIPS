CROSS = mips-linux-gnu-

CC = $(CROSS)gcc
LD = $(CROSS)ld
OBJCOPY = $(CROSS)objcopy

CFLAGS = -ffreestanding -nostdlib -mno-abicalls -fno-pic

OBJS = \
    kernel/entry.o \
    kernel/exception.o \
    kernel/kernel.o \
    kernel/uart.o \
    kernel/shell.o \
    kernel/task.o \
    kernel/fs.o \
    kernel/memory.o \
    kernel/string.o

all: kernel.elf

kernel.elf: $(OBJS)
	$(LD) -T linker.ld -o $@ $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

%.o: %.S
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f kernel/*.o kernel.elf