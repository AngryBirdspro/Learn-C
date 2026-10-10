#include <stdio.h>
#define PI 3.14
#define SQUARE(x) ((x)*(x))
#define DEBUG

int main()
{
    printf("Value of PI: %.2f\n", PI);
    printf("Square of 2: %d\n", SQUARE(2));

    #ifdef DEBUG
        printf("Debug mode is on\n");
    #endif

    return 0;
}
