# Handling errors in C
## How C differs from others in error handling
Because C is a compile language, just like C++, the real reason why they do not include the try/catch most programming languages use (try/except for Python) is because they do not need it. Unlike Python or C# which both use a virtual machine to be automatically ran for example, because C (also C++) requires the user to manually compile the program into binary machine code before they can be run, if there is an error in the code, it will be detected early on before it even executes meaning compile languages C and C++ do not need this. However, this is referring to compilation errors which are what can be detected during compiling, meaning runtime errors that cannot be detected until the program starts running, so C has a way to counter this to prevent the program from crashing during runtime. 

## perror()
Global error codes and helper functions such as perror() and sterror() are waht C uses.

```c
#include <stdio.h>

int main()
{
    FILE *filePTR = fopen("nothing.txt", "r");

    if (filePTR == NULL)
    {
        perror("File failed to open: "); // Will prin the custom error message "File failed to open: " before the default error
        return 1;
    }

    fclose(filePTR);
    return 0;
}

```

## strerror and errno
errno (abbreviation for error number) is a global variable that stores the error code form the most recent failed operation. It can be included from the <errno.h> header file and the function strerror() can be used on it (strerror(errno)) to convert the error into a readable error message.

```c
#include <stdio.h>
#include <errno.h>

int main()
{
    FILE *filePTR = fopen("nothing.txt", "r");

    if (filePTR == NULL)
    {
        printf("%s\n", strerror(errno)); // Will print out a readable error message
        return 1;
    }

    fclose(filePTR);
    return 0;
}

```

## Other errno.h constants
ENOENT – No such file or directory
EACCES – Permission denied
ENOMEM – Not enough memory
EINVAL – Invalid argument
