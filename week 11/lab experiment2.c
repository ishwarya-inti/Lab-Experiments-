#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;

    // Dynamic memory allocation
    ptr = (int *)malloc(sizeof(int));

    *ptr = 10;

    printf("Value before freeing memory = %d\n", *ptr);

    // Freeing allocated memory
    free(ptr);

    // Now ptr becomes a dangling pointer
    ptr = NULL;

    printf("Pointer is now NULL");

    return 0;
}
