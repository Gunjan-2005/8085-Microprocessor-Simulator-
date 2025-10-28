#include "InstructionSet.h"

void InstructionSet::MOV(Registers& reg, unsigned char reg1, unsigned char reg2) {
    switch (reg1) {
        case 'A': reg.A = reg2; break;
        case 'B': reg.B = reg2; break;
        // Implement other register moves
    }
}

void InstructionSet::ADD(Registers& reg, unsigned char reg1) {
    reg.A += reg1;  // Example: ADD reg1 value to A register
}

void InstructionSet::JMP(Registers& reg, unsigned short address) {
    reg.PC = address;
}
