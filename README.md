# Integration Project: printf

## Description

This Holberton School project consists of implementing a simplified version of the standard C library `printf` function, called `_printf`.

The function parses a format string, handles variadic arguments, writes formatted output directly to standard output (`stdout`), and returns the total number of characters printed (excluding the terminating null byte), or `-1` on error.

To test our `_printf` implementation in a fun and practical way, we also built a small terminal-based text game called **The Holberton Escape**. This game acts strictly as an external test demonstration to exercise `%c`, `%s`, `%%`, `%d`, and `%i` across real scenarios, while keeping the core `_printf` library completely independent.

## Prerequisites

* **OS:** Ubuntu 20.04 LTS (or compatible Linux environment)
* **Compiler:** `gcc` supporting the `gnu89` standard
* **Style Checker:** `betty` (linter and documentation checker)
* **Debugging / Memory Tools:** `valgrind`, `gdb`
* **Version Control:** `git`

## Constraints & Requirements

* Compiled on Ubuntu 20.04 LTS using `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
* Strict compliance with **Betty** coding style and documentation guidelines
* No global variables allowed
* Maximum of **5 functions per file**
* All files must end with a newline
* All function prototypes and structs declared in `main.h` (protected with include guards)
* Only authorized functions and macros are used: `write`, `malloc`, `free`, `va_start`, `va_end`, `va_copy`, `va_arg` (our implementation uses `write` and `stdarg.h` macros without dynamic memory allocation)
* Flag characters, field width, precision, length modifiers, and standard `printf` buffering are outside the scope of this project
* No test `main()` file is left at the root of the repository so the school's evaluation suite can compile cleanly against `*.c`

## Architecture & Supported Specifiers

The project relies on a `dispatcher` pattern backed by a `specifiers_t` lookup table mapping format characters to their handler functions:

| Specifier | Handler | Description |
| :---: | :--- | :--- |
| `%c` | `print_char` | Prints a single character |
| `%s` | `print_string` | Prints a string (displays `(null)` if `NULL`) |
| `%%` | `print_percent` | Prints a literal `%` character |
| `%d` | `print_int` | Prints a signed decimal integer |
| `%i` | `print_int` | Prints a signed decimal integer |

### File Overview

* `main.h` — Header file containing `specifiers_t` definition and function prototypes
* `_printf.c` — Core variadic function handling format traversal, validation, and character counting
* `dispatcher.c` — Dispatcher mapping format specifiers to their corresponding print functions
* `print_char.c` — Handler for `%c`
* `print_string.c` — Handler for `%s` (including `NULL` pointer handling)
* `print_percent.c` — Handler for `%%`
* `print_int.c` — Handler for `%d` and `%i` using recursion and unsigned conversion to safely handle `INT_MIN`
* `_putchar.c` — Low-level helper writing a single character to `stdout` via `write`

## How to Use the Project

### 1. Using `_printf` in Your C Code

Include `"main.h"` in your source file and call `_printf` just like standard `printf`:

```c
#include "main.h"

int main(void)
{
	int count;

	count = _printf("Hello %s! Score: %d%% (Grade: %c)\n", "Holberton", 100, 'A');
	_printf("Characters printed: %i\n", count);
	return (0);
}
```

Compile your test file alongside the repository's `.c` files:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c path/to/main.c -o test_printf
./test_printf
```

### 2. Running the Escape Game Test Demonstration (`The Holberton Escape`)

To validate `_printf` in an interactive scenario, we created **The Holberton Escape**, a short command-line test program where a Holberton student tries to reach the upstairs bathroom while encountering obstacles (Rami in the classroom, students by the coffee machine, and Theo on the stairs).

The game is stored separately from the root library files so it does not interfere with automated grading. It uses `_printf` to render room descriptions, dialogues, action outcomes, and progress percentages (`0%`, `33%`, `66%`, `100%`) based on command-line arguments (`argc`/`argv`).

To compile and run the test game (adjust the path if kept in a `tests/` directory):

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c tests/escape_game.c -o test_printf
./escape_test
```

## Tests & Validation

We tested `_printf` against standard `printf` across both normal inputs and edge cases:

* **Characters & Strings:** standard characters, regular strings, empty strings `""`, and `NULL` strings (`(null)` output)
* **Integers (`%d` and `%i`):** `0`, positive integers, negative integers
* **Percent & Unknown Specifiers:** `%%`, unknown specifiers (e.g., `%r`, `%u`), and a trailing `%` at the end of a format string (returns `-1`)
* **Null Format String:** `_printf(NULL)` (returns `-1`)
* **Return Values:** verified that the returned character count matches standard `printf` on every valid test case
* **Code Quality & Memory:** verified with `betty *.c main.h` and `valgrind ./test_printf`

## Authors

* **DRAGO Jeanne** — [\[GitHub link\]](https://github.com/Jeanne11369)
* **AMOR Zahra** — [\[GitHub link\]](https://github.com/z-amor)