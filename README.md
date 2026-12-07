# Water Sort Puzzle - CSE 207 Data Structures Project

Water Sort Puzzle ekta color-sorting puzzle. Kichu test tube e mixed colored liquid thake, ar amader kaj holo sob liquid ke alada alada tube e sort kora, jate pratyek tube e shudhu ekta color thake. Ei project e ei puzzle ta **Stack**, **DFS** ar **Backtracking** diye solve kora hoyeche.

## Team

| Name | Kaj |
|------|-----|
| Sara Tasfia | GUI (browser visualization), Git / GitHub management, README |
| Mushfiq | Stack (Tube) ar puzzle logic |
| Nafeun | DFS + Backtracking solver |
| Tashdid | Display, main program, testing |

## Puzzle er rules

1. Ekta tube theke liquid pour korte hole, source er top color ar destination er top color same hote hobe.
2. Destination tube e jaygay thakte hobe.
3. Ekbarey ekta tube theke top er same color er sob block pour hoy.
4. Ekta tube tokhon solved, jokhon shudhu ekta color thake.
5. Sob tube solved hole game complete.

Default setup: 6 ta tube, pratyek tube e max 4 ta liquid, 4 ta color (Red, Green, Blue, Yellow). Shuru te 4 ta tube e random mixed liquid thake, baki 2 ta tube khali.

## Features

- **Console version (C++):** Random initial state banay, DFS diye solution khuje, step by step move dekhay, ar final state dekhay.
- **Browser version (HTML/CSS/JS):** Tube e click kore manually khela jay, "Solve (DFS)" button e solution paoa jay, "Play Solution" e animation dekha jay.

## Folder structure

```
water_sort_project/
├── README.md              -> ei file
├── run.bat                -> Windows e double-click kore C++ program chalao
├── run.sh                 -> Linux / macOS e terminal e ./run.sh diye chalao
├── include/               -> header files (declaration)
│   ├── tube.h             -> Stack (Tube) struct
│   ├── puzzle.h           -> Game state, canPour, doPour, undoPour, isSolved
│   ├── solver.h           -> DFS solver declaration
│   └── display.h          -> Output print function
├── src/                   -> implementation files
│   ├── tube.cpp
│   ├── puzzle.cpp
│   ├── solver.cpp
│   ├── display.cpp
│   └── main.cpp           -> Program er entry point
├── gui/
│   └── water_sort.html    -> Browser visualization
└── docs/
    └── report.md          -> Project report
```

## Kivabe run korbe

### Requirements

- **C++ version er jonno:** g++ compiler (C++17 ba upore). Windows e MinGW ba Code::Blocks / Dev-C++ install thakle hobe.
- **Browser version er jonno:** Chrome, Edge ba Firefox. Kono install lagbe na.

### 1. Windows e C++ program

`run.bat` file e double-click koro. Compile hoye program chalu hobe, ar output window te solution dekhabe. Sheshe "Enter chapo..." line e Enter chaplei window bondho hobe.

Jodi "Compile error" dekhay, tahole g++ installed ache kina check koro.

### 2. Linux / macOS e C++ program

Terminal e project folder e giye:

```bash
chmod +x run.sh
./run.sh
```

Manual compile korte chaile:

```bash
g++ -std=c++17 src/main.cpp src/tube.cpp src/puzzle.cpp src/solver.cpp src/display.cpp -Iinclude -o water_sort
./water_sort
```

### 3. Browser visualization

`gui/water_sort.html` file e double-click koro. Browser e page khulbe.

- **New Game:** notun random puzzle shuru hobe.
- **Manual play:** ekta tube click koro, tarpor arekta tube click koro pour korar jonno.
- **Solve (DFS):** solution steps list e dekhabe.
- **Play Solution:** animation e step by step solve hobe.

## Kivabe kaj kore

1. **Stack:** Pratyek tube ekta array based stack. `push`, `pop`, `peek` operation gulo O(1).
2. **Move check:** `canPour` dekhe pour possible kina. `doPour` top er same color er block pour kore. `undoPour` backtrack er jonno pour ta ulte deya.
3. **DFS + Backtracking:** Pratyek state e sob valid move try kora hoy. Ekta move kaj na korle `undoPour` diye ager state e phire ashe, ar porer move try kore.
4. **Visited set:** Ager dekha state abar process hoy na, tai loop ar wasted kaj eriye ashe.

## Sample output

```
=== Initial State ===
  [.] [B] [Y] [.] [G] [R]
  [.] [B] [Y] [.] [G] [R]
  ...
   T0  T1  T2  T3  T4  T5

=== Solution Steps ===
Total moves: 14
Step  1: T2 -> T4  (color Y x1)
...

=== Final State ===
Solved? YES
```

(Output tomar run e alada hobe, karon initial state random.)

## Complexity

- **Time:** O(b^d) worst case. b = valid move, d = solution depth. Visited set er karone state ekbar e expand hoy.
- **Space:** O(S x T x C + d). S = visited state sonkha, T = tube sonkha, C = capacity, d = solution er move sonkha.

Details er jonno `docs/report.md` dekho.

## Limitations

- DFS sob somoy shortest solution dey na. Shortest path lagle BFS ba A* use kora jay.
- Random initial state sob somoy solvable na-o hote pare. Tokhon program "solve kora jabe na" message dekhay.
- Bigger puzzle (beshi tube ba color) e state space onek boro hoy, tokhon algorithm slow hobe.

## Git workflow

- `main` branch e directly kaj kora hoy na.
- Pratyek member nijer branch e kaj kore, tarpor Pull Request khule Sara review kore merge kore.

```bash
git checkout -b mushfiq-stack
git checkout -b nafeun-solver
git checkout -b tashdid-display
```

## Project sompurno

Ei project CSE 207 (Data Structures) course er jonno banano hoyeche.
