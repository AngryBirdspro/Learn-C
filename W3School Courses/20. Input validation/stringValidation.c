#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <errno.h>

int main()
{
    char *name = malloc(100 * sizeof(char));
    if (name == NULL)
    {
        printf("Memory allocation failed: %s.\n", strerror(errno));
        return EXIT_FAILURE;
    }

    do
    {
        printf("Enter your name: ");
        fgets(name, 100, stdin);
        name[strcspn(name, "\n")] = 0;
    } while (strlen(name) == 0);

    printf("Welcome, %s!\n", name);
    free(name);
    
    return EXIT_SUCCESS;
}