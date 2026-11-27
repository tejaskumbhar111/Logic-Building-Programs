#include <stdio.h>
#include <stdlib.h>

int main()
{
    int iSize = 0;
    int *ptr = NULL;//size is 8byte pointer
    int size = 0, iCnt = 0;
    printf("Enter number of elements:\n");
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize * sizeof(int));//important line
    if (ptr = NULL)//Issue due to operator
    {
        printf("Error: Unable to allocate the memory\n");
        return EXIT_FAILURE; // return -1 that is Failure
    }
    printf("ENter the elements:\n");

    for (int iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    // FUnction call
    free(ptr);

    return EXIT_SUCCESS;
}
