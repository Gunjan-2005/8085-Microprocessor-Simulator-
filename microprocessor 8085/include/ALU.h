#ifndef ALU_H
#define ALU_H

#include "Registers.h"

class ALU {
public:
    static void ADD(Registers& reg);  // Addition operation
    static void SUB(Registers& reg);  // Subtraction operation
    static void updateFlags(Registers& reg, uint8_t value);  // Update flags after operation
    static bool calculateParity(uint8_t value);  // Calculate parity
};

#endif // ALU_H
