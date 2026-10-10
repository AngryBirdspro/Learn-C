#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <errno.h>
#include <time.h>

int main()
{
    time_t *now = malloc(sizeof(time_t));

    if (now == NULL)
    {
        printf("Memory allocation failed: %s.\n", strerror(errno));
        return EXIT_FAILURE;
    }

    *now = time(NULL);
    struct tm *localTime = localtime(now);

    printf("Year: %d\n", localTime->tm_year + 1900);
    printf("Month: %d\n", localTime->tm_mon + 1);
    printf("Day: %d\n", localTime->tm_mday);
    printf("Hour: %d\n", localTime->tm_hour);
    printf("Minute: %d\n", localTime->tm_min);
    printf("Second: %d\n", localTime->tm_sec);

    free(now);
    now = NULL;

    return EXIT_SUCCESS;
}