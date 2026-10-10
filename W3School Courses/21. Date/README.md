# Time and Date
## time.h
In C, the user can access the current time and date, format them, and perform time-related calculations from the <time.h> header. There are various functions to measure dates and times. The **time()** function for example, returns the curent time as a value of type **time_t**, and **ctime()** is used to convert the time into a readable string, like "Mon Jun 24 10:15:00 2025". Example below:
```c
#include <stdio.h>
#include <time.h>

int main()
{
    time_t currentTime
    time(&currentTime);

    printf("Current time: %s.\n", ctime(&currentTime));

    return 0;
}

```

## Breaking down the time
The **localtime()** is used when the user needs to braeak down the individual parts of the [date or time](#timeh), like the year, month, or hour. This function converts the current time from time() into a **struct tm** which is a special structure that holds the [date and time](#timeh) in seperate fields. Example below:
```c
#include <stdio.h>
#include <time.h>

int main()
{
    time_t now = time(NULL);
    struct tm *t = localtime(&now);

    printf("Year: %d\n", t->tm_year + 1900); // When C was first developed, it was easier to have the year 1900 as the offset (convenient anchor point) took up less memory
    printf("Month: %d\n", t->tm_mon + 1); // Months are indexed 0-11, hence adding 1 is nessecary
    printf("Day: %d\n", t->tm_mday);
    printf("Hour: %d\n", t->tm_hour);
    printf("Minute: %d\n", t->tm_min);
    printf("Second: %d\n", t->tm_sec);

    return 0;
}

```

## Formatting Date and Time
The function **strftime()** (short for string format time) is used to format [date and time](#timeh) as a string. Exmaple below:
```c
#include <stdio.h>
#include <time.h>

int main()
{
    time_t now = time(NULL);
    struct tm *t = localtime(&now);
    char buffer[100];

    strftime(buffer, sizeof(buffer), "%d-%m-%Y %H:%M:%S", t)
    printf("Formatted time: %s\n", buffer)

    return 0;
}

```
