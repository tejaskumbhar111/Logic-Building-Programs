
#include <stdio.h>
#include <stdlib.h>

// Function to find maximum element
int Maximum(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMax = Arr[0];

    for (iCnt = 1; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }

    return iMax;
}

// Function to find minimum element
int Minimum(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMin = Arr[0];

    for (iCnt = 1; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    return iMin;
}

// Time Complexity: O(N)

void MaxMin(int Arr[], int iLength)
{
    int iMean = 0, iMax = 0;
    iMax = Maximum(Arr, iLength);
    iMean = Minimum(Arr, iLength);
    printf("Maximum element is: %d\n", iMax);
    printf("Minimum element is: %d\n", iMean);
}

int main()
{
    int iSize = 0;
    int *ptr = NULL;
    int iRet = 0;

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

    MaxMin(ptr,iSize);

    free(ptr);

    return EXIT_SUCCESS;
}
