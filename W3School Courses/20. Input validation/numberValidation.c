#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <errno.h>

int main()
{
    int *number = malloc(sizeof(int));
    char *input = malloc(100 * sizeof(char));

    if (number == NULL || input == NULL) 
    {
        printf("Memory allocation failed: %s.\n", strerror(errno));
        return EXIT_FAILURE;
    }

    printf("Enter any integer: ");

    while (fgets(input, 100, stdin))
    {
        if (sscanf(input, "%d", number) == 1)
        {
            break;
        }
        else 
        {
            printf("%s is not an integer. Try again: ", input);
        }
    }

    printf("The number entered is: %d", *number);
    free(number);
    free(input);

    return EXIT_SUCCESS;
}
