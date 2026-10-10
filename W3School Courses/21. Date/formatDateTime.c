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
        printf("Memory allocaton failed: %s.\n", strerror(errno));
        return EXIT_FAILURE;
    }

    *currentTime = time(NULL);
    struct tm *tm = malloc(sizeof(struct tm));
    if (tm == NULL)
    {
        printf("Memory allocation failed: %s\n", strerror(errno));
        free(currentTime);
        currentTime = NULL;
        return EXIT_FAILURE;
    }

    struct tm *tmptr = localtime(currentTime);
    if (tmptr == NULL)
    {
        printf("Memory allocation failed: %s\n", strerror(errno));
        free(currentTime);
        currentTime = NULL;
        free(tm);
        tm = NULL;
        return EXIT_FAILURE;
    }
    memcpy(tm, tmptr, sizeof(struct tm));
    char buffer[80];
    
    strftime(buffer, sizeof(buffer), "%d-%m-%Y %H:%M:%S", tm);
    printf("Current date and time: %s\n", buffer);

    free(currentTime);
    currentTime = NULL;
    free(tm);
    tm = NULL;

    return EXIT_SUCCESS;
}
