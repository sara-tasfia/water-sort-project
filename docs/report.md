# Water Sort Puzzle - Project Report (CSE 207)

## 1. Problem
6 ta test tube, 4 ta color, pratyek color er 4 ta liquid. Sob tube ke ekta color e sort korte hobe.

## 2. Data Structure
- **Stack (array based):** Pratyek tube ekta stack. push, pop, peek O(1).
- **vector<Tube>:** Puzzle state.
- **unordered_set<string>:** Visited state track kore.
- **vector<Move>:** Solution path.

## 3. Algorithm
DFS + Backtracking. Pratyek state e sob valid pour try kora hoy. Visited state abar dekha hole return kore.

## 4. Complexity
- **Time:** O(b^d) worst case, b = valid move, d = depth. Visited set diye ekta state ekbar e process hoy.
- **Space:** O(S x T), S = visited state sonkha, T = tube sonkha.

## 5. Test Cases
| Test | Initial state | Result |
|------|---------------|--------|
| 1 | Random | Solved / Unsolvable (run e dekho) |
| 2 | Already sorted | 0 moves |

## 6. Conclusion
DFS + backtracking diye chhoto state space e solution paoa jay.
