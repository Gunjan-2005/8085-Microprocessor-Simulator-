#ifndef MEMORY_H
#define MEMORY_H

class Memory {
public:
    unsigned char memory[65536];  // 64KB memory

    Memory();
    unsigned char read(unsigned short address);
    void write(unsigned short address, unsigned char value);
};

#endif // MEMORY_H
