#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <errno.h>
#include <time.h>

int main()
{
    time_t *currentTime = malloc(sizeof(time_t));

    if (currentTime == NULL)
    {
        printf("Memory allocation failed: %s.\n", strerror(errno));
        return EXIT_FAILURE;
    }

    time(currentTime);
    printf("Current time is: %s", ctime(currentTime));

    free(currentTime);

    return EXIT_SUCCESS;
}
