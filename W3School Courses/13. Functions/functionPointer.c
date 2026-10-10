#include <stdio.h>

int add(int x, int y)
{
    return x + y;
}

int main()
{
    int (*ptr) (int, int) = add;
    printf("%d\n", ptr(8, 9));

    return 0;
}
