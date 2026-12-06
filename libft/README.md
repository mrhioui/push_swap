*This project has been created as part of the 42 curriculum by **morhioui**.*

# Libft

## Description

**Libft** is a foundational project from the 42 curriculum. Its main objective is to recreate a collection of standard C library functions and implement additional utility functions from scratch.

The project helps develop a deeper understanding of the C programming language, memory management, pointers, strings, and data structures.

Instead of relying on existing implementations from the standard C library, Libft requires building a personal static library containing reusable functions that can be used in future C projects.

The final result is a static library named `libft.a`, which can be linked to other C programs.

## Instructions

### Requirements

- C compiler (`cc`).
- GNU Make.
- A Unix-like operating system (Linux or macOS).

### Compilation

Clone the repository:

```bash
git clone <repository-url>
cd libft
```

Compile the library:

```bash
make
```

This generates the static library:

```text
libft.a
```

### Makefile Commands

| Command | Description |
|---|---|
| `make` | Compiles the library (default target). |
| `make clean` | Removes object files (`.o`). |
| `make fclean` | Removes object files and `libft.a`. |
| `make re` | Cleans and recompiles the library. |

### Using the Library

Include the library header in your C program:

```c
#include "libft.h"
```

Compile your program and link it with Libft:

```bash
cc main.c libft.a -o program
```

Run the executable:

```bash
./program
```

If the header file is not in the current directory, specify its location using `-I`.

## Library Description

Libft is a collection of 40 functions divided into five categories. These functions reproduce standard C library behavior and provide additional string manipulation and linked list operations.

### 1. Character Classification and Conversion

Functions for checking character types and converting between uppercase and lowercase.

| Function | Description |
|---|---|
| `ft_isalpha` | Checks whether a character is alphabetic. |
| `ft_isdigit` | Checks whether a character is a decimal digit. |
| `ft_isalnum` | Checks whether a character is alphanumeric. |
| `ft_isascii` | Checks whether a character belongs to the ASCII character set. |
| `ft_isprint` | Checks whether a character is printable. |
| `ft_toupper` | Converts a lowercase character to uppercase. |
| `ft_tolower` | Converts an uppercase character to lowercase. |

### 2. String Functions

Functions for measuring, searching, comparing, extracting, and manipulating strings.

| Function | Description |
|---|---|
| `ft_strlen` | Calculates the length of a string. |
| `ft_strlcpy` | Copies a string into a destination buffer with size limitation. |
| `ft_strlcat` | Appends a string to another with size limitation. |
| `ft_strchr` | Finds the first occurrence of a character in a string. |
| `ft_strrchr` | Finds the last occurrence of a character in a string. |
| `ft_strncmp` | Compares two strings up to a specified number of characters. |
| `ft_strnstr` | Searches for a substring within a limited portion of another string. |
| `ft_strdup` | Creates a dynamically allocated duplicate of a string. |
| `ft_substr` | Extracts a substring from a string. |
| `ft_strjoin` | Concatenates two strings into a newly allocated string. |
| `ft_strtrim` | Removes specified characters from the beginning and end of a string. |
| `ft_split` | Splits a string into an array of strings using a delimiter. |
| `ft_strmapi` | Applies a function to each character of a string and creates a new string. |
| `ft_striteri` | Applies a function to each character using its index. |

### 3. Memory Functions

Functions for memory initialization, copying, comparison, and allocation.

| Function | Description |
|---|---|
| `ft_memset` | Fills a memory area with a specified byte. |
| `ft_bzero` | Sets a memory area to zero. |
| `ft_memcpy` | Copies bytes between memory areas. |
| `ft_memmove` | Copies memory safely when source and destination overlap. |
| `ft_memchr` | Searches for a byte in a memory area. |
| `ft_memcmp` | Compares two memory areas. |
| `ft_calloc` | Allocates memory and initializes it to zero. |

### 4. Conversion and Output Functions

Functions for converting numeric values and writing data to file descriptors.

| Function | Description |
|---|---|
| `ft_atoi` | Converts a string into an integer. |
| `ft_itoa` | Converts an integer into a dynamically allocated string. |
| `ft_putchar_fd` | Writes a character to a specified file descriptor. |
| `ft_putstr_fd` | Writes a string to a specified file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline. |
| `ft_putnbr_fd` | Writes an integer to a specified file descriptor. |

### 5. Linked List Functions

Functions for creating, manipulating, iterating over, and deleting singly linked lists.

The linked list structure is defined as:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

Each node contains:

- `content`: A pointer to the data stored in the node.
- `next`: A pointer to the next node in the list.

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new linked list node. |
| `ft_lstadd_front` | Adds a node at the beginning of a list. |
| `ft_lstsize` | Counts the number of nodes in a list. |
| `ft_lstlast` | Returns the last node of a list. |
| `ft_lstadd_back` | Adds a node at the end of a list. |
| `ft_lstdelone` | Deletes a node and frees its content using a specified function. |
| `ft_lstclear` | Deletes and frees an entire linked list. |
| `ft_lstiter` | Applies a function to the content of each node. |
| `ft_lstmap` | Creates a new list by applying a function to each node's content. |

## Technical Choices

- **Language:** C.
- **Compiler:** `cc`.
- **Library format:** Static library (`.a`).
- **Header file:** `libft.h`.
- **Build system:** Makefile.
- **Memory management:** Dynamic allocation using `malloc` and `free`.
- **Data structure:** Singly linked lists.
- **Compilation flags:** `-Wall -Wextra -Werror`.

The project focuses on developing practical knowledge of:

- Pointers and memory addresses.
- Dynamic memory allocation and deallocation.
- String and memory manipulation.
- Function pointers.
- Linked lists and data structures.
- Compilation and static library creation.

## Resources

The following resources and learning methods were used during the development of this project.

### Learning Resources

- [GeeksforGeeks](https://www.geeksforgeeks.org/) - Articles and explanations about C programming, pointers, memory management, strings, and linked lists.
- **Learning and collaborating with friends** - Discussing problems, exchanging ideas, and understanding different approaches to implementing functions.

### AI Usage

AI tools (ChatGPT) were used as supplementary learning resources throughout this project.

AI assistance was mainly used for:

- **Understanding functions:** Learning how standard C functions work, their purposes, and their expected behavior.
- **Understanding concepts:** Clarifying pointers, memory allocation, string manipulation, and linked lists.
- **Learning implementation logic:** Understanding the steps and algorithms needed to recreate functions.

AI was used as a learning assistant to improve understanding of the concepts behind the project.

## Author

**morhioui**

42 Network Student

---

*Libft is an opportunity to understand how fundamental C library functions work under the hood and build a reusable foundation for future projects.*