#ifndef INSTRUCTIONSET_H
#define INSTRUCTIONSET_H

#include "Registers.h"
#include "Memory.h"

class InstructionSet {
public:
    static void MOV(Registers& reg, unsigned char reg1, unsigned char reg2);
    static void ADD(Registers& reg, unsigned char reg1);
    static void JMP(Registers& reg, unsigned short address);
};

#endif // INSTRUCTIONSET_H
