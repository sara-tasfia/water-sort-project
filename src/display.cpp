#include "../include/display.h"
#include <iostream>
#include <iomanip>

void printState(const State& s) {
    for (int lvl = CAPACITY - 1; lvl >= 0; lvl--) {
        std::cout << "  ";
        for (const Tube& t : s) {
            char c = (lvl < t.top) ? t.data[lvl] : '.';
            std::cout << "[" << c << "] ";
        }
        std::cout << "\n";
    }
    std::cout << "  ";
    for (int i = 0; i < NUM_TUBES; i++)
        std::cout << " T" << i << " ";
    std::cout << "\n";
}

void printMoves(const std::vector<Move>& path) {
    for (size_t i = 0; i < path.size(); i++) {
        const Move& m = path[i];
        std::cout << "Step " << std::setw(2) << i + 1 << ": T" << m.from
                  << " -> T" << m.to
                  << "  (color " << m.color << " x" << m.amount << ")\n";
    }
}
