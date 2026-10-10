# Validating input in C
## Input validation
When users enter data into C programs, it is possible they could type in something that could either cause an invalid output or th program to just crash altogether if not validated.

## Numebr range example
```c
#include <stdio.h>

int main()
{
    int number;

    do
    {
        printf("Enter a number between 1 and 5");
        scanf("%d", &number);
        while (getchar() != '\n');
    } while (number < 1 || number > 5)

    printf("You entered %d\n", number)

    return 0;
}

```

## String validation example (ensuring the value is not empty)
```c
#include <stdio.h>
#include <string.h>

int main()
{
    char name[100];

    do
    {
        printf("Enter yur name: ");
        fgets(name, sizeof(name), stdin);
        name[strcspn(name, "\n")] = 0;
    } while (strlen(name) == 0)

    return 0;
}

```

## Validate integer example
```c
#include <stdio.h>

int main()
{
    int number;
    char input[100];

    printf("Enter a number: ");

    while (fgets(input, sizeof(input), stdin))
    {
        if (sscanf(input, "%d", &number) == 1)
        {
            break;
        }
        else
        {
            printf("Invalid input. Try again: ");
        }
    }

    printf("You entered the number %d.\n", number);
    return 0;
}

```
