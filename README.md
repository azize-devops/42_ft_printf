*This project has been created as part of the 42 curriculum by azdursun.*

<div align="center">

# 🖨️ ft_printf

**A from-scratch reimplementation of `printf`**

![Language](https://img.shields.io/badge/language-C-00599C?style=flat-square&logo=c&logoColor=white)
![School](https://img.shields.io/badge/42-Istanbul-000000?style=flat-square&logo=42&logoColor=white)
![Norm](https://img.shields.io/badge/norminette-passing-success?style=flat-square)
![Library](https://img.shields.io/badge/output-libftprintf.a-blueviolet?style=flat-square)

[Description](#-description) •
[Instructions](#-instructions) •
[Conversions](#-supported-conversions) •
[Design](#-algorithm-and-data-structures) •
[Resources](#-resources)

</div>

---

## 📖 Description

`ft_printf` reimplements a subset of the C standard library's `printf`. It writes a formatted string to standard output and returns the number of characters written, or `-1` on error. The goal of the project is to learn variadic functions and format string parsing.

The project is built as a static library, `libftprintf.a`.

---

## 🚀 Instructions

### Requirements

- A C compiler available as `cc`
- `make` and `ar`
- A Unix-like system (Linux or macOS)

### Build

```bash
git clone https://github.com/azize-devops/42_ft_printf.git
cd 42_ft_printf
make
```

| Command | Action |
| :--- | :--- |
| `make` / `make all` | Build `libftprintf.a` |
| `make clean` | Remove object files |
| `make fclean` | Remove object files and the library |
| `make re` | Rebuild from scratch |

### Usage

```c
#include "ft_printf.h"

int	main(void)
{
	int	count;

	count = ft_printf("Hello %s, you are %d years old\n", "world", 42);
	ft_printf("Printed %d characters\n", count);
	return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o program
./program
```

```text
Hello world, you are 42 years old
Printed 34 characters
```

---

## 🧩 Supported Conversions

| Specifier | Output |
| :---: | :--- |
| `%c` | A single character |
| `%s` | A string, or `(null)` for a `NULL` pointer |
| `%p` | A pointer address in hexadecimal with a `0x` prefix, or `(nil)` |
| `%d` `%i` | A signed decimal integer |
| `%u` | An unsigned decimal integer |
| `%x` `%X` | A hexadecimal number in lower or upper case |
| `%%` | A literal percent sign |

Flags, field width and precision are not supported.

---

## 🛠 Algorithm and Data Structures

### Project layout

| File | Responsibility |
| :--- | :--- |
| `ft_printf.c` | Format scanning and conversion dispatch |
| `ft_output.c` | Character and string output |
| `ft_numbers.c` | Decimal, hexadecimal and pointer output |
| `ft_printf.h` | Prototypes and digit sets |

### How it works

The format string is scanned once, from left to right. Ordinary characters are written directly. After a `%`, the next character selects the function that reads the matching argument from the `va_list` and prints it. Every helper returns the number of bytes it wrote, or `-1` if `write` fails, so the total is counted as the output is produced.

### Design decisions

- **No buffer and no dynamic allocation.** Characters go straight to `write`, so there is nothing to free. The trade-off is one system call per character.
- **No custom data structure.** Without flags, a conversion is fully described by one character. An index, a running total and a `va_list` are enough.
- **`va_list` is passed by pointer,** so arguments consumed inside a helper stay consumed in the caller on every platform.
- **Recursive base conversion.** `ft_put_base` prints the higher digits first, which removes the need for a temporary buffer.
- **`INT_MIN` safety.** The value is widened to `long` before it is negated.

### Behaviour notes

- A format ending in a lone `%` returns `-1`. The text before it has already been written.
- An unknown specifier such as `%z` is printed as it is.

---

## 📚 Resources

### References

- `man 3 printf`, `man 3 stdarg`, `man 2 write`
- *The C Programming Language* (2nd Edition), Brian W. Kernighan and Dennis M. Ritchie
- The 42 ft_printf subject and the 42 Norm

### AI Usage Description

AI was used to write the initial version of the implementation, to test and review it, and to write this README.
