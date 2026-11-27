#include <stdio.h>
#include <stdlib.h>

int EvenCount(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;

    for (iCnt = 0; iCnt <= iLength; iCnt++)
    {
        if (Arr[iCnt % 2 == 0])
        {
            iCount++;
        }
    }
}
int main()
{
    int iRet = 0;
    int iSize = 0;
    int *ptr = NULL; // size is 8byte pointer
    int size = 0, iCnt = 0;
    printf("Enter number of elements:\n");
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize * sizeof(int)); // important line
    if (ptr == NULL)
    {
        printf("Error: Unable to allocate the memory\n");
        return EXIT_FAILURE; // return -1 that is Failure
    }
    printf("ENter the elements:\n");

    for (int iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    iRet = EvenCount(ptr, iSize); // Hybrid ahe he
    printf("Number of even elements are:%d\n", iRet);
    free(ptr);

    return EXIT_SUCCESS;
}
