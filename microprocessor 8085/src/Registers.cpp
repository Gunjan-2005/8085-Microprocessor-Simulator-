#include "Registers.h"

Registers::Registers() {
    reset();
}

void Registers::reset() {
    A = B = C = D = E = H = L = M = 0;
    BC = DE = HL = 0;
    PC = 0;
    SP = 0xFFFF;
}

