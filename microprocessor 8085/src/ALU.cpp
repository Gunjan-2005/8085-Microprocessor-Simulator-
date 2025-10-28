#include "ALU.h"
#include "Registers.h"  // Ensure Registers is included for accessing flags

void ALU::ADD(Registers& reg) {
    uint8_t result = reg.A + reg.B;  // Example: ADD B to A
    reg.A = result;
    updateFlags(reg, result);  // Update flags after the addition
}

void ALU::SUB(Registers& reg) {
    uint8_t result = reg.A - reg.B;  // Example: SUB B from A
    reg.A = result;
    updateFlags(reg, result);  // Update flags after the subtraction
}

void ALU::updateFlags(Registers& reg, uint8_t value) {
    // Zero flag: set if result is zero
    reg.flags.Z = (value == 0);

    // Sign flag: set if result is negative (MSB is 1)
    reg.flags.S = (value & 0x80);

    // Parity flag: calculate based on the result
    reg.flags.P = calculateParity(value);

    // Carry flag for addition (check for carry during addition)
    reg.flags.CY = (value < reg.B);  // This checks for carry during addition
}

bool ALU::calculateParity(uint8_t value) {
    // Calculate the parity (even/odd number of 1's)
    int count = 0;
    while (value) {
        count += value & 1;  // Increment count if the last bit is 1
        value >>= 1;  // Right shift to check the next bit
    }
    return (count % 2 == 0);  // Even parity
}
