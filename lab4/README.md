# Lab 4: C Data Types and Process Memory

This lab looks at how C values are represented and how a running process uses memory. The assignment report is in [abhishek_lab4.pdf](abhishek_lab4.pdf).

## Data types

The report introduces character, integer, floating-point, and unsigned types. Here is a small program that declares a few of them and prints their sizes:

```c
#include <stdio.h>

int main(void) {
    char initial = 'A';
    int count = 42;
    float temperature = 21.5f;
    double precise_value = 3.14159;
    unsigned int items = 7;

    printf("%c %d %.1f %.5f %u\n",
           initial, count, temperature, precise_value, items);
    printf("char: %zu byte(s)\n", sizeof initial);
    printf("int: %zu byte(s)\n", sizeof count);
    printf("float: %zu byte(s)\n", sizeof temperature);
    printf("double: %zu byte(s)\n", sizeof precise_value);
    printf("unsigned int: %zu byte(s)\n", sizeof items);
    return 0;
}
```

Build and run it with:

```sh
gcc -Wall -Wextra -o types types.c
./types
```

`sizeof` reports sizes in bytes. The exact size of some C types can vary by platform, so check the program's output instead of assuming every machine uses the same layout.

## Process memory at a glance

The report describes these commonly discussed regions:

- **Text:** the program's machine instructions.
- **Data:** initialized global and static variables.
- **BSS:** uninitialized, or zero-initialized, global and static variables.
- **Heap:** memory requested dynamically, for example with `malloc`.
- **Stack:** function calls, parameters, and many local variables.

For example, `global_count` below has static storage duration, while `local_count` belongs to a function call:

```c
#include <stdio.h>

int global_count = 3;
int zero_initialized_count;

int main(void) {
    int local_count = 5;
    printf("Total: %d\n", global_count + zero_initialized_count + local_count);
    return 0;
}
```

Save the example as `memory.c`, then build and run it with `gcc -Wall -Wextra -o memory memory.c` and `./memory`.

These names describe a typical process layout, not a promise about exact addresses. Details such as type sizes and memory layout depend on the operating system, compiler, and architecture.