#include <stdio.h>

extern int x; // Reference to external variable

int main()
{
    printf("%d\n", x);

    return 0;
}