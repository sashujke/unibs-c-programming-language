# UNIBS C Programming Exercises

Collection of C exercises for introductory programming courses, including
functions, arrays, pointers, structures, and calendar-date problems.

## Structure

- Root-level `.c` files: individual programming exercises.
- `ripasso/`: review exercises.
- `.vscode/tasks.json`: VS Code task for compiling and running the active C file.

## Compile and run

Compile one exercise at a time, replacing the filename as needed:

```sh
clang -std=c17 -Wall -Wextra -pedantic esfunzioni1.c -o esfunzioni1
./esfunzioni1
```

The generated executable is local and is not included in the repository.
