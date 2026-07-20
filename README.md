# Smart Multi-Purpose Calculator (C)

A menu-driven command-line calculator written in C. It combines several
common calculator tools into a single program: basic arithmetic, scientific
functions, unit conversion, simple interest, and bill splitting.

![C](https://img.shields.io/badge/language-C-blue.svg)
![License: MIT](https://img.shields.io/badge/license-MIT-green.svg)

## Features

- **Basic Arithmetic** — addition, subtraction, multiplication, division,
  and the average of a list of numbers (using arrays)
- **Scientific Functions** — square, square root, and power (exponent)
- **Unit Converter** — Celsius ↔ Fahrenheit, kilometers ↔ miles
- **Simple Interest Calculator** — computes interest from principal, rate,
  and time
- **Bill Splitter** — splits a total bill evenly across a number of people
- Basic input validation (guards against non-numeric menu input and
  division by zero)

## Project Structure

```
smart-calculator/
├── src/
│   └── calculator.c      # Main program source
├── Makefile              # Build/run/clean targets
├── .github/workflows/    # CI: builds on every push/PR
├── LICENSE
└── README.md
```

## Getting Started

### Prerequisites

- A C compiler (`gcc` or `clang`)
- `make` (optional, but recommended)

### Build & Run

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

> On Windows without `make`, you can compile with:
> `gcc -o calculator.exe src/calculator.c -lm` and run `calculator.exe`.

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

## Contributing

Contributions are welcome. Feel free to open an issue or submit a pull
request for bug fixes, new conversions, or additional calculator modules.

## License

This project is licensed under the [MIT License](LICENSE).
