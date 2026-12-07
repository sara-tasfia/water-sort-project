#include <iostream>
#include <unordered_set>
#include "../include/puzzle.h"
#include "../include/solver.h"
#include "../include/display.h"

int main() {
    State s = randomState();

    std::cout << "=== Initial State ===\n";
    printState(s);

    std::unordered_set<std::string> visited;
    std::vector<Move> path;

    if (!solve(s, visited, path)) {
        std::cout << "\nEi configuration solve kora jabe na.\n";
        std::cout << "\nEnter chapo...";
        std::cin.get();
        return 0;
    }

    std::cout << "\n=== Solution Steps ===\n";
    std::cout << "Total moves: " << path.size() << "\n";
    printMoves(path);

    std::cout << "\n=== Final State ===\n";
    printState(s);
    std::cout << "Solved? " << (isSolved(s) ? "YES" : "NO") << "\n";

    std::cout << "\nEnter chapo...";
    std::cin.get();
    return 0;
}
