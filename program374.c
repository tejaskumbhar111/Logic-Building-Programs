#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Linear search

bool SearchElement(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    bool bFlag = false;
    while (iCnt < iLength)
    {
        if (Arr[iCnt] == iNo)
        {
            bFlag = true;
            break; // Optional: stop once found     //Early exit
        }
        iCnt++;
    }

    return bFlag;
}

// Time complexity : O(N/2) -> Worst

int main()
{
    int iSize = 0;
    int *ptr = NULL;
    int iValue = 0;
    bool bRet = false;

    printf("Enter number of elements:\n");
    if (scanf("%d", &iSize) != 1 || iSize <= 0)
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
        if (scanf("%d", &ptr[iCnt]) != 1)
        {
            printf("Invalid input\n");
            free(ptr);
            return EXIT_FAILURE;
        }
    }

    printf("Enter the number that you want to search:\n");
    if (scanf("%d", &iValue) != 1)
    {
        printf("Invalid input\n");
        free(ptr);
        return EXIT_FAILURE;
    }

    bRet = SearchElement(ptr, iSize, iValue);
    if (bRet == true)
    {
        printf("Element is present\n");
    }
    else
    {
        printf("There is no such element\n");
    }

    free(ptr);

    return EXIT_SUCCESS;
}