# Lab 2: Getting Started with C

This lab introduces the steps between writing a C program and running it. The assignment report is in [abhishek_lab2.pdf](abhishek_lab2.pdf).

## What this lab covers

- Why C programs include header files such as `stdio.h`
- The four build stages: preprocessing, compilation, assembly, and linking
- What a return value of `0` from `main` means
- How a compiler differs from an interpreter
- How to ask GCC to stop at a particular build stage

The report's example program asks for a value and prints it back. A small version looks like this:

```c
#include <stdio.h>

int main(void) {
    int value;

    printf("Enter a number: ");
    if (scanf("%d", &value) != 1) {
        return 1;
    }

    printf("You entered: %d\n", value);
    return 0;
}
```

Save the example as `hello.c`, then build and run it from the same directory:

```sh
gcc -Wall -Wextra -o hello_program hello.c
./hello_program
```

On macOS, if `gcc` is not available, install Apple's command-line developer tools with `xcode-select --install`. On Debian or Ubuntu, install GCC with `sudo apt install build-essential`.

## Inspecting the build stages

Run these commands from the directory containing `hello.c`:

```sh
gcc -E hello.c -o hello.i   # Preprocess
gcc -S hello.c -o hello.s   # Compile to assembly
gcc -c hello.c -o hello.o   # Assemble to an object file
gcc hello.o -o hello_program # Link an executable
```

The generated files are intermediate build outputs. The C source file remains the one you edit.