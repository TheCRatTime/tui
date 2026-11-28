# tui
**tui** - Tool for User Interface or The Ugly Interface.

## Description
There is a small project with functions that prints pretty output to console.
Some funcitons have **f** prefix (can write to file/stderr, not only stdout).

### Features
- **C89**/**C90** code standard
- **stb-style**: one `#define` and `#include`.
- **one extern variable**: all logic in static functions, you write
  **tui.info(...)** or **tui.println("some %s", "error")**.

### Build
Needed:
- C Compiler
- CMake 3.10 and greater
- CMake builder (like GNU Make)

```bash
cmake -B build
cd build/
cmake --build .
```

### License
Project is under Apache 2.0 license

### Authors
TheCRatTime
