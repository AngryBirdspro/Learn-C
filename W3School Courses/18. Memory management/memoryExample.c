#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct list
{
    int *data; // Points to the memory location of the list items
    int numItems; // Number of items in the list
    int size; // How many items fit in the allocated memory
};

void addToList(struct list *myList, int item)
{
    if (myList->numItems == myList->size)
    {
        myList->size += 10;
        myList->data = realloc(myList->data, myList->size * sizeof(int));
    }

    myList->data[myList->numItems] = item;
    myList->numItems ++;
}

int main()
{
    struct list myList;
    int amount;
    myList.numItems = 0;
    myList.size = 10;
    myList.data = malloc(myList.size * sizeof(int));

    if (myList.data == NULL)
    {
        printf("Memory allocation failed.\n");
        return EXIT_FAILURE;
    }

    amount = 360;

    for (int i = 0; i < amount; i++)
    {
        addToList(&myList, i + 1);
    }
    
    for (int j = 0; j < myList.numItems; j++)
    {
        printf("%d ", myList.data[j]);
    }

    printf("\n");

    free(myList.data);
    myList.data = NULL;
    
    return EXIT_SUCCESS;
}
