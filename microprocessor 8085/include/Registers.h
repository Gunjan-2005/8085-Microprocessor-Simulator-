#ifndef REGISTERS_H
#define REGISTERS_H

#include <stdint.h>  // Include for uint8_t type

class Registers {
public:
    // 8-bit general-purpose registers
    uint8_t A, B, C, D, E, H, L;

    // 16-bit registers
    uint16_t SP, PC;

    // Flags register
    struct Flags {
        bool Z;   // Zero flag
        bool S;   // Sign flag
        bool P;   // Parity flag
        bool CY;  // Carry flag
        bool AC;  // Auxiliary Carry flag (optional for more detailed simulation)
    } flags;   // Flags instance

    Registers() : A(0), B(0), C(0), D(0), E(0), H(0), L(0), SP(0), PC(0) {
        flags.Z = false;
        flags.S = false;
        flags.P = false;
        flags.CY = false;
        flags.AC = false; // AC flag initialized if needed
    }
};

#endif // REGISTERS_H
