
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//Accept n element  and return largest
bool SearchElement(int Arr[], int iLength, int iNo)
{
    int iStart = 0;
    int iEnd = iLength - 1;
    bool bFlag = false;

    while (iStart <= iEnd)
    {
        if ((Arr[iStart] == iNo) || (Arr[iEnd] == iNo))
        {
            bFlag = true;
            break;  // Early exit
        }

        iStart++;
        iEnd--;
    }

    return bFlag;
}

// Time Complexity:
// Best Case  : O(1)
// Average    : O(N)
// Worst Case : O(N)
// Space      : O(1)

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
