# C Preprocessor and Macros
## Preporcessor
In C, the **preprocessor** runs before the actual compilation begins. It handles things such as including files and defining **macros**. Preprocessor commans begin with a '#' symbol and are called **directives**. The biggest example is "#include <file.h>" which tells the compiler to include a certain file.

## Creating Macros
A macro is used to define a singular value or a piece of code, defined using the **#define** directive. Example below:
```c
#include <stdio.h>
#define PI 3.14
int main()
{
    printf("Value of PI: %.2f\n", PI);

    return 0;
}

```

A macro can also use functions like shown below:
```c
#include <stdio.h>
#define SQUARE(x) ((x)*(x))
int main()
{
    printf("Square of 2: %d\n", SQUARE(2));

    return 0;
}

```

## #ifdef and #ifndef - Conditional Compilation
The **#ifdef** and **#ifndef** directives are used to skip parts of the code depending of if a macro is defined. This is known as conditional compilation and is useful for debugging or creating different versions of a program. Example below:
```c
#define DEBUG

int main()
{
    #ifdef DEBUG
        printf("Debug mode is on\n");
    #endif
    return 0;
}

```
