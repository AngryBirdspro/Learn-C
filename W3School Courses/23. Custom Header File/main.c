#include <stdio.h>
#include "calc.h"

int main()
{
    int x = 10;
    int y = 5;
    printf("10 + 5 = %d\n", add(x, y));
    printf("10 - 5 = %d\n", subtract(x, y));
    
    return 0;
}
