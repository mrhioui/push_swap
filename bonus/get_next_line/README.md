*This project has been created as part of the 42 curriculum by mrhioui.*

# Get Next Line

## Description

**Get Next Line (GNL)** is a project from the 42 Common Core curriculum. Its objective is to develop a function capable of reading and returning a line from a file descriptor, one call at a time.

The function reads data using the `read()` system call and stores unread content between successive calls. It must work with different buffer sizes and handle various situations, including empty files, long lines, multiple consecutive newlines, and end-of-file (EOF).

The project focuses on understanding:
- File descriptors and system calls.
- Static variables and persistent data.
- Dynamic memory allocation.
- Buffer management.
- String manipulation.
- Memory management and error handling.

## Instructions

### Requirements

- A C compiler (`cc`, `gcc`, or `clang`).
- Standard C library.
- Unix-like operating system.

### Compilation

Clone the repository:

```bash
git clone <repository-url>
cd get_next_line
```

Compile the mandatory part:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
get_next_line.c get_next_line_utils.c main.c -o gnl
```

Compile the bonus part:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
get_next_line_bonus.c get_next_line_utils_bonus.c main_bonus.c -o gnl_bonus
```

`BUFFER_SIZE` determines the number of bytes read during each `read()` call. It can be changed during compilation to test different buffer sizes.

### Execution

Run the compiled program:

```bash
./gnl
```

The project provides the following function:

```c
char *get_next_line(int fd);
```

Each call returns the next line from the given file descriptor.

**Return behavior:**
- Returns the next line, including `\n` when present.
- Returns the remaining content at EOF, even if it does not end with `\n`.
- Returns `NULL` when there is no more content or when an error occurs.

The caller is responsible for freeing the returned line.

## Algorithm

### General Approach

The implementation uses a **static storage approach combined with dynamic memory allocation**.

The main idea is to preserve unread data between function calls instead of discarding it after each read operation.

The algorithm is divided into three main stages:

### 1. Reading and Storing Data

The function allocates a temporary buffer of `BUFFER_SIZE + 1` bytes and reads data from the file descriptor using `read()`.

Reading continues while:
- No newline character has been found in the stored data.
- The previous `read()` call returned a positive number of bytes.

Each successful read is added to the previously stored data.

The buffer is null-terminated after each read to allow string manipulation.

### 2. Extracting a Line

Once a newline is found or EOF is reached, the algorithm extracts the first complete line from the stored data.

The returned line includes the newline character when one exists.

If EOF is reached before finding a newline, the remaining content is returned as the final line.

### 3. Preserving Remaining Data

After extracting a line, the algorithm keeps the content that comes after the extracted line.

This remaining content is stored in a static variable and reused during the next function call.

This prevents losing data when a single `read()` retrieves multiple lines.

### Algorithm Flow

```text
              get_next_line(fd)
                      |
                      v
             Validate file descriptor
                      |
                      v
             Read data into buffer
                      |
                      v
             Search for newline
                 /                    \
               No                 Yes
               |                        |
               v                       |
 Read more data              |
               |                        |
              +-----------------+
                      |
                      v
             Extract first line
                      |
                      v
          Preserve remaining content
                      |
                      v
                Return line
```

### Why This Algorithm?

The static storage approach was selected because the function must remember unread data between calls.

Using a static variable allows the stored content to survive after the function returns without requiring the caller to manage the internal reading state.

Dynamic memory allocation allows the stored content to grow when a line is longer than `BUFFER_SIZE`.

This approach provides:
- Support for lines of arbitrary length (subject to available memory).
- Efficient reading in chunks instead of reading one character at a time.
- Preservation of unread data.
- Compatibility with different `BUFFER_SIZE` values.

## Bonus

The bonus implementation extends the mandatory algorithm to support multiple file descriptors simultaneously.

Instead of using one shared static storage variable, the implementation maintains independent reading states for different file descriptors.

This ensures that reading from one file descriptor does not overwrite the stored data of another.

Each file descriptor can therefore be read independently, even when calls are interleaved.

## Resources

### Documentation

- [read() - Linux Manual](https://man7.org/linux/man-pages/man2/read.2.html)
- [malloc() - Linux Manual](https://man7.org/linux/man-pages/man3/malloc.3.html)
- [free() - Linux Manual](https://man7.org/linux/man-pages/man3/free.3.html)
- [open() - Linux Manual](https://man7.org/linux/man-pages/man2/open.2.html)
- [close() - Linux Manual](https://man7.org/linux/man-pages/man2/close.2.html)
- [Static Variables in C](https://en.cppreference.com/w/c/language/static_storage_duration.html)

### AI Usage

AI tools (ChatGPT) were used as learning and assistance tools during the development of this project.

They were used for:
- Understanding C concepts related to pointers, static variables, dynamic memory allocation, and file descriptors.
- Clarifying the behavior of `read()`, EOF, and buffer management.
- Discussing possible algorithm designs and their trade-offs.
- Understanding edge cases and testing scenarios.
- Reviewing code logic and helping identify potential bugs.

---

**42 Common Core | Get Next Line**