#include "Simulator.h"

int main() {
    Simulator simulator;
    simulator.loadProgram("program.txt");  // Load a sample program
    simulator.run();  // Execute the program
    simulator.display();  // Show the final state of the registers
    return 0;
}
