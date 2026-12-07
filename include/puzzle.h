#ifndef PUZZLE_H
#define PUZZLE_H

#include <vector>
#include "tube.h"

const int NUM_TUBES  = 6;
const int NUM_COLORS = 4;
const char COLORS[NUM_COLORS] = {'R', 'G', 'B', 'Y'};

typedef std::vector<Tube> State;

struct Move {
    int from, to, amount;
    char color;
};

int  topBlock(const Tube& t);
bool isUniform(const Tube& t);
bool canPour(const State& s, int from, int to);
Move doPour(State& s, int from, int to);
void undoPour(State& s, const Move& m);
bool isSolved(const State& s);
State randomState();

#endif
