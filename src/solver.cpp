#include "../include/solver.h"

// State ke string e convert (visited set er jonno)
static std::string encode(const State& s) {
    std::string key;
    for (const Tube& t : s) {
        for (int i = 0; i < t.top; i++) key += t.data[i];
        key += '|';
    }
    return key;
}

// DFS + backtracking
bool solve(State& s, std::unordered_set<std::string>& visited, std::vector<Move>& path) {
    if (isSolved(s)) return true;
    if (!visited.insert(encode(s)).second) return false;

    for (int i = 0; i < NUM_TUBES; i++) {
        for (int j = 0; j < NUM_TUBES; j++) {
            if (!canPour(s, i, j)) continue;

            Move m = doPour(s, i, j);
            path.push_back(m);

            if (solve(s, visited, path)) return true;

            path.pop_back();
            undoPour(s, m);
        }
    }
    return false;
}
