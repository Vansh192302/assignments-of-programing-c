#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    int n = 5;

    // using malloc: memory allocation
    ptr = (int *)malloc(n * sizeof(int));

    if(ptr == NULL)
    {
        printf("Memory not allocated\n");
        return 0;
    }

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }

    for(int i = 0; i < n; i++)
    {
        printf("%d ", ptr[i]);
    }

    //realloc: reallocation of memory
    ptr = (int *)realloc(ptr, 7 * sizeof(int));

    for(int i = 5; i < 7; i++)
    {
        scanf("%d", &ptr[i]);
    }

    for(int i = 0; i < 7; i++)
    {
        printf("%d ", ptr[i]);
    }

    // free function: to free up the memory
    free(ptr);
    ptr = NULL;

    // calloc: continous allocation
    ptr = (int *)calloc(n, sizeof(int));

    printf("\n");
    for(int i = 0; i < n; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);
    ptr = NULL;

    return 0;
}