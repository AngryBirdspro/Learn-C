#include <stdio.h>

union Union
{
    int num;
    char character;
    char string[30];
};

int main()
{
    union Union u1;

    u1.num = 1000;
    u1.character = 'A';

    printf("%d\n", u1.num);
    printf("%c\n", u1.character);

    printf("%lu bytes\n", sizeof(u1));

    return 0;
}
