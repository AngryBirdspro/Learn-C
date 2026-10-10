#include <stdio.h>
#include <errno.h>
#include <string.h>

int main()
{
    FILE *filePTR = fopen("nothing.txt", "r");

    if (filePTR == NULL)
    {
        printf("%s\n", strerror(errno)); // Will print out a readable error message
        perror("File failed to open: "); // Will prin the custom error message "File failed to open: " before the default error
        return 1;
    }

    fclose(filePTR);
    return 0;
}
