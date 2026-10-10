#include <stdlib.h>
#include <stdio.h>
#include <errno.h>
#include <string.h>

int main()
{
    int *number = malloc(sizeof(int));
    
    if (number == NULL)
    {
        printf("Memory allocation failed: %s\n", strerror(errno));
        return EXIT_FAILURE;
    }

    do 
    {
        printf("Enter a number between 1 and 10: ");
        scanf("%d", number);
        while (getchar() != '\n'); // Clear input buffer
    
    } while (*number < 1 || *number > 10);

    printf("You entered %d.\n", *number);
    free(number);
    
    return EXIT_SUCCESS;
}
