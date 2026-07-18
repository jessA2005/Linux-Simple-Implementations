# Simple Unix Utilities

This repository contains lightweight, C-based implementations of four standard Unix utilities: `pwd`, `echo`, `cp`, and `mv`. These utilities utilize POSIX system calls and standard C library functions, strictly checking return values to ensure robust error handling.

## Files

- `pwd.c` - Prints the current working directory using `getcwd()`.
- `echo.c` - Prints user input strings to standard output.
- `cp.c` - Copies a source file to a destination using `open()`, `read()`, and `write()`.
- `mv.c` - Moves or renames a file using the atomic `rename()` system call.

## Compilation Commands

To compile these utilities, you can use the GCC compiler. Run the following commands in your terminal:

```bash
gcc -o pwd pwd.c
gcc -o echo echo.c
gcc -o cp myCp.c
gcc -o mv myMv.c
```
