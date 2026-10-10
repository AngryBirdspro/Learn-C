#include <stdio.h>

void count()
{
    static int x = 0; // Keeps alternate value during function calls
    x++;
    printf("%d\n", x);
}

int main()
{
    count();
    count();
    count();

    return 0;
}