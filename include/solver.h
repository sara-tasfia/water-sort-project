#ifndef SOLVER_H
#define SOLVER_H

#include <unordered_set>
#include <string>
#include <vector>
#include "puzzle.h"

bool solve(State& s, std::unordered_set<std::string>& visited, std::vector<Move>& path);

#endif
