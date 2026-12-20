# Collatz Conjecture 2D Visualization

---

## Controls

| Input | Action |
| :--- | :--- |
| **Mouse Wheel** | Zoom camera in / out |
| **Right Mouse Drag** | Pan camera target |
| **W / S** | Shift camera offset vertically |
| **A / D** | Shift camera offset horizontally |
| **R** | Prompt for a new starting number and recompute sequences |
| **Esc / Close Window** | Exit visualization |

---

## Requirements

- **C++ Compiler:** Supporting C++17 or later (`inline` variables, `constexpr`, `auto`, range-based loops).
- **Raylib:** Installed and linked in your development environment (including `raylib.h` and `rlgl.h`).
- **Project Layout:** `main.cpp` and `collatz.hpp` in the same include path.

---

## Building and Running

Compile `main.cpp` (with `collatz.hpp` available) and link it against Raylib. For example, using `g++` on Linux:

```bash
g++ -std=c++17 main.cpp -lraylib -lGL -lm -lpthread -ldl -lrt -lX11 -o collatz_vis
./collatz_vis
```
