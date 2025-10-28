#include "Simulator.h"
#include <iostream>
#include <fstream>

void Simulator::loadProgram(const char* filename) {
    std::ifstream file(filename);
    unsigned short address = 0;
    unsigned char instruction;

    while (file >> std::hex >> instruction) {
        mem.write(address++, instruction);
    }
}

void Simulator::run() {
    while (true) {
        unsigned char opcode = mem.read(reg.PC++);
        switch (opcode) {
            case 0x01:  // MOV instruction
                InstructionSet::MOV(reg, 'A', reg.B);
                break;
            case 0x02:  // ADD instruction
                InstructionSet::ADD(reg, reg.B);
                break;
            case 0x03:  // JMP instruction
                InstructionSet::JMP(reg, 0x1000);
                break;
            default:
                std::cout << "Unknown instruction: " << std::hex << (int)opcode << std::endl;
                return;
        }

        // Halt if program counter reaches a specific condition (e.g., end of program)
        if (reg.PC == 0xFFFF) break;
    }
}

void Simulator::display() {
    std::cout << "Register A: " << std::hex << (int)reg.A << std::endl;
    std::cout << "Program Counter: " << std::hex << reg.PC << std::endl;
}
