# Lab 3: Linux and C Basics

This lab practices everyday terminal commands, package searches, and compiling a short C program. The assignment report is in [abhishek_lab3.pdf](abhishek_lab3.pdf).

## File and directory practice

These commands make a small practice area, write a greeting, and check the result:

```sh
mkdir -p linux_lab
cd linux_lab
printf 'Hello Linux\n' > greeting.txt
cat greeting.txt
cp greeting.txt backup.txt
mv backup.txt old_greeting.txt
ls -l
```

Remove the practice files when you no longer need them:

```sh
rm greeting.txt old_greeting.txt
cd ..
rmdir linux_lab
```

`rm` deletes files directly, so check the filename before running it. `rmdir` only removes an empty directory.

## Package tools

The report uses Homebrew on macOS and APT on Debian or Ubuntu. Update package information and search for Python with the commands for your system:

```sh
# macOS with Homebrew
brew update
brew search python

# Debian or Ubuntu
sudo apt update
apt search python
```

To check whether GCC is installed, run `gcc --version`. On Debian or Ubuntu, `sudo apt install build-essential` installs GCC and common build tools. On macOS, `xcode-select --install` installs Apple's command-line developer tools.

## Compile a program that adds two numbers

Save this as `hello.c`:

```c
#include <stdio.h>

int main(void) {
    int first;
    int second;

    printf("Enter two whole numbers: ");
    if (scanf("%d %d", &first, &second) != 2) {
        fprintf(stderr, "Please enter two whole numbers.\n");
        return 1;
    }

    printf("Sum: %d\n", first + second);
    return 0;
}
```

Compile with warnings enabled, then run the program:

```sh
gcc -Wall -Wextra -o hello_program hello.c
./hello_program
```

For example, entering `4 7` prints `Sum: 11`. The PDF contains the original lab steps and screenshots; this folder currently contains the report rather than a separate `hello.c` source file.