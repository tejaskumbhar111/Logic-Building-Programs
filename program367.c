
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool SearchElement(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }

    return false;
}

int main()
{
    int iSize = 0;
    int *ptr = NULL;
    int iValue = 0;
    bool bRet = false;

    printf("Enter number of elements:\n");
    scanf("%d", &iSize);

    if (iSize <= 0)
    {
        printf("Invalid array size\n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(iSize * sizeof(int));

    if (ptr == NULL)
    {
        printf("Error: Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements:\n");

    for (int iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }
    printf("Enter the number that u want to search:\n");
    scanf("%d", &iValue);

    bRet = SearchElement(ptr, iSize, iValue);
    if (bRet == true)
    {
        printf("element is present");
    }
    else
    {
        printf("There is no such element\n");
    }

    free(ptr);

    return EXIT_SUCCESS;
}
