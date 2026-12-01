*This project has been created as part of the 42 curriculum by jechavez.*

# Libft

## Description

**Libft** is the first library project of the 42 Common Core curriculum.

The goal of this project is to create a personal C library by reimplementing several standard C library functions, as well as developing additional utility functions.

This project helps develop a deeper understanding of:
- C programming fundamentals.
- Memory allocation and management.
- Pointers and strings.
- Working with linked lists.
- Compilation and static libraries.
- Writing clean and reusable code.

The final result is a static library called `libft.a`, which can be reused in future C projects.

## Instructions

### Compilation

Clone the repository and enter the project directory:

```bash
git clone git@vogsphere.42porto.com:vogsphere/intra-uuid-6a8371e8-d2c4-410a-b6b3-cc0868b88a81-7784906-jechavez
cd Libft
```

Compile the library using:

```bash
make
```

This generates the static library `libft.a`.

### Makefile Rules

The Makefile provides the following rules:

| Command | Description |
|---|---|
| `make` or `make all` | Compiles the library. |
| `make clean` | Removes all object files (`.o`). |
| `make fclean` | Removes object files and the library (`libft.a`). |
| `make re` | Removes everything and recompiles the library. |
| `make bonus` | Compiles the bonus part, if implemented. |

### Using the Library

To use Libft in another C project, include the header file:

```c
#include "libft.h"
```

Compile your program together with the library:

```bash
cc main.c -L. -lft -I. -o program
```

Run the program:

```bash
./program
```

## Library Contents

The library is divided into three main parts.

### Part 1 — Libc Functions

Reimplementations of standard C library functions:

| Function | Description |
|---|---|
| `ft_isalpha` | Checks whether a character is an alphabetic letter. |
| `ft_isdigit` | Checks whether a character is a digit. |
| `ft_isalnum` | Checks whether a character is alphanumeric. |
| `ft_isascii` | Checks whether a character belongs to the ASCII character set. |
| `ft_isprint` | Checks whether a character is printable. |
| `ft_strlen` | Calculates the length of a string. |
| `ft_memset` | Fills a memory area with a specified byte. |
| `ft_bzero` | Sets a memory area to zero. |
| `ft_memcpy` | Copies memory from one location to another. |
| `ft_memmove` | Copies memory while handling overlapping areas. |
| `ft_strlcpy` | Copies a string with size limitation. |
| `ft_strlcat` | Concatenates strings with size limitation. |
| `ft_toupper` | Converts a lowercase letter to uppercase. |
| `ft_tolower` | Converts an uppercase letter to lowercase. |
| `ft_strchr` | Locates the first occurrence of a character in a string. |
| `ft_strrchr` | Locates the last occurrence of a character in a string. |
| `ft_strncmp` | Compares two strings up to a specified number of characters. |
| `ft_memchr` | Searches for a byte in a memory area. |
| `ft_memcmp` | Compares two memory areas. |
| `ft_strnstr` | Locates a substring within a string, within a specified length. |
| `ft_atoi` | Converts a string into an integer. |

### Part 2 — Additional Functions

Additional functions implemented using the functions allowed by the project:

| Function | Description |
|---|---|
| `ft_substr` | Creates a substring from a string. |
| `ft_strjoin` | Joins two strings into a new string. |
| `ft_strtrim` | Removes specified characters from the beginning and end of a string. |
| `ft_split` | Splits a string into an array of strings using a delimiter. |
| `ft_itoa` | Converts an integer into a string. |
| `ft_strmapi` | Applies a function to each character of a string and creates a new string. |
| `ft_striteri` | Applies a function to each character of a string using its index. |
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |
| `ft_calloc` | Allocates memory and initializes it to zero. |
| `ft_strdup` | Duplicates a string into newly allocated memory. |

### Bonus Part — Linked Lists

The bonus part introduces linked lists and structures in C.

The following functions are implemented:

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new list node. |
| `ft_lstadd_front` | Adds a node at the beginning of a list. |
| `ft_lstsize` | Counts the number of nodes in a list. |
| `ft_lstlast` | Returns the last node of a list. |
| `ft_lstadd_back` | Adds a node at the end of a list. |
| `ft_lstdelone` | Deletes a node and frees its content. |
| `ft_lstclear` | Deletes and frees an entire list. |
| `ft_lstiter` | Applies a function to the content of each node. |
| `ft_lstmap` | Creates a new list by applying a function to each node's content. |

## Technical Choices

- **Language:** C
- **Compiler:** `cc`
- **Compilation flags:** `-Wall -Wextra -Werror`
- **Library format:** Static library (`.a`)
- **Memory management:** `malloc` and `free`
- **Build system:** Makefile

The project follows the 42 coding standards (Norminette).

## Resources

The following resources were useful during the development of this project:

- [C Programming Language — cppreference](https://en.cppreference.com/w/c)
- [Linux Manual Pages](https://man7.org/linux/man-pages/)
- [GNU Make Documentation](https://www.gnu.org/software/make/manual/)
- [C Standard Library Reference](https://www.cplusplus.com/reference/clibrary/)

### AI Usage

AI tools were used as learning and development support throughout the project.

They helped with:
- Understanding C programming concepts, pointers, memory allocation, and linked lists.
- Explaining the behavior and purpose of standard C library functions.
- Understanding function implementations step by step.
- Debugging compilation errors and resolving Norminette issues.
- Understanding the Makefile, compilation process, and static libraries.
- Creating simple test cases to check function behavior.

The implementations were studied and developed as part of the learning process. AI was used as a support tool rather than as a replacement for understanding the code.