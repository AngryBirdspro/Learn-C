# Organizing code in C
## Modular Programming
The term **modular programming** mean splitting code into smaller, reusable parts. This makes it easier to maintain, debug, and read. Although smaller programs do not generally require using seperate C (.c) and header files (.h), it can be very useful and efficient for larger projects.

## Why Header Files?
- Declare functions defined in a seperate file
- Share variables/constants or macros across files
- Organize code into logical modules

## Header file example
```h
// Header
#ifndef CALC_H
#define CALC_H

int add(int x, int y)
int subtract(int x, int y)

#endif

```

```c
// calc.c
#include "calc.h"

int add(int x, int y)
{
    return x + y
}

int subtract(int x, int y)
{
    return x - y
}

```

```c
// main.c
#include <stdio.h>
#include "calc.h"

int main()
{
    printf("5 + 5: %d.\n", add(5, 5))
    printf("5 - 5: %d.\n", subtract(5, 5))
    return 0;
}

```