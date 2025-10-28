#ifndef SIMULATOR_H
#define SIMULATOR_H

#include "Registers.h"
#include "Memory.h"
#include "InstructionSet.h"

class Simulator {
public:
    Registers reg;
    Memory mem;

    void loadProgram(const char* filename);
    void run();
    void display();
};

#endif // SIMULATOR_H

