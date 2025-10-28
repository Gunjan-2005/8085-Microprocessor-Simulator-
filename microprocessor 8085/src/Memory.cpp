#include "Memory.h"

Memory::Memory() {
    for (int i = 0; i < 65536; i++) {
        memory[i] = 0;  // Initialize memory to zero
    }
}

unsigned char Memory::read(unsigned short address) {
    return memory[address];
}

void Memory::write(unsigned short address, unsigned char value) {
    memory[address] = value;
}
