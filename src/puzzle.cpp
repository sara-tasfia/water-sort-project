#include "../include/puzzle.h"
#include <algorithm>
#include <random>

// Top e koyta same color er block ache
int topBlock(const Tube& t) {
    if (t.isEmpty()) return 0;
    char c = t.peek();
    int k = 0;
    for (int i = t.top - 1; i >= 0 && t.data[i] == c; i--) k++;
    return k;
}

// Tube ta ki shudhu ek color diye bhora
bool isUniform(const Tube& t) {
    return t.top == 0 || topBlock(t) == t.top;
}

// Pour kora jabe kina
bool canPour(const State& s, int from, int to) {
    if (from == to) return false;
    if (s[from].isEmpty() || s[to].isFull()) return false;
    if (!s[to].isEmpty() && s[to].peek() != s[from].peek()) return false;
    if (s[to].isEmpty() && isUniform(s[from])) return false; // pointless move
    return true;
}

// Top er same color er block pour kora
Move doPour(State& s, int from, int to) {
    char c = s[from].peek();
    int amt = std::min(topBlock(s[from]), CAPACITY - s[to].top);
    for (int i = 0; i < amt; i++)
        s[to].push(s[from].pop());
    return {from, to, amt, c};
}

// Backtrack er jonno undo
void undoPour(State& s, const Move& m) {
    for (int i = 0; i < m.amount; i++)
        s[m.from].push(s[m.to].pop());
}

// Shob tube solved kina
bool isSolved(const State& s) {
    bool used[256] = {false};
    for (const Tube& t : s) {
        if (t.isEmpty()) continue;
        if (!isUniform(t)) return false;
        unsigned char c = t.peek();
        if (used[c]) return false;
        used[c] = true;
    }
    return true;
}

// Random initial state
State randomState() {
    std::vector<char> liquids;
    for (char c : COLORS)
        for (int i = 0; i < CAPACITY; i++)
            liquids.push_back(c);

    std::mt19937 rng(std::random_device{}());
    std::shuffle(liquids.begin(), liquids.end(), rng);

    State s(NUM_TUBES);
    int idx = 0;
    for (int t = 0; t < NUM_COLORS; t++)
        for (int k = 0; k < CAPACITY; k++)
            s[t].push(liquids[idx++]);
    return s;
}
