# Smart Multi-Purpose Calculator (C)

A menu-driven command-line calculator written in C. It combines several
common calculator tools into a single program: basic arithmetic, scientific
functions, unit conversion, simple interest, and bill splitting.

![C](https://img.shields.io/badge/language-C-blue.svg)
![License: MIT](https://img.shields.io/badge/license-MIT-green.svg)

## Features

| Module | What it does |
|---|---|
| **Basic Arithmetic** | Addition, subtraction, multiplication, division, and average of a list of numbers (via arrays) |
| **Scientific Functions** | Square, square root, and power (exponent) |
| **Unit Converter** | Celsius ↔ Fahrenheit, kilometers ↔ miles |
| **Simple Interest Calculator** | Computes interest from principal, rate, and time |
| **Bill Splitter** | Splits a total bill evenly across a number of people |

Also includes basic input validation — guards against non-numeric menu
input and division by zero.

## Project Structure

```
smart-calculator/
├── src/
│   └── calculator.c      # Main program source
├── Makefile              # Build/run/clean targets
├── .github/workflows/    # CI: builds automatically on every push/PR
├── LICENSE
└── README.md
```

## Prerequisites

A C compiler is required (this project has no other dependencies).

- **macOS**: run `xcode-select --install` in Terminal
- **Linux**: `sudo apt install build-essential` (or your distro's equivalent)
- **Windows**: install [MSYS2](https://www.msys2.org/), then from the
  **MSYS2 MinGW64** terminal run:
  ```bash
  pacman -S mingw-w64-x86_64-gcc
  ```
  Add `C:\msys64\mingw64\bin` to your Windows PATH so `gcc` is available
  in PowerShell/VS Code as well.

`make` is optional but recommended (included by default on macOS/Linux;
comes with MSYS2 on Windows via `pacman -S make`).

## Build & Run

Using `make`:

```bash
make        # builds the "calculator" binary
make run    # builds (if needed) and runs it
make clean  # removes the built binary
```

Or compile directly:

```bash
gcc -Wall -Wextra -std=c11 -o calculator src/calculator.c -lm
./calculator
```

On Windows (PowerShell):
```powershell
gcc -o calculator.exe src/calculator.c -lm
.\calculator.exe
```

## Example

```
========== SMART MULTI-PURPOSE CALCULATOR ==========
1. Basic Arithmetic (+, -, *, /, Average using Array)
2. Scientific Functions (Square, Square Root, Power)
3. Unit Converter (Temperature, Distance)
4. Simple Interest Calculator
5. Bill Splitter
6. Exit
=====================================================

Enter your choice: 1

--- BASIC ARITHMETIC ---
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Average of Multiple Numbers (Uses Arrays)
Choose operation: 1
Enter two numbers: 4 5
Result = 9.00
```

## Continuous Integration

Every push and pull request to `main` is automatically built via GitHub
Actions (see `.github/workflows/build.yml`), so any change that breaks
the build is caught immediately.

## Contributing

Contributions are welcome. Feel free to open an issue or submit a pull
request for bug fixes, new conversions, or additional calculator modules.

## License

This project is licensed under the [MIT License](LICENSE).
