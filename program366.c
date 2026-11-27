
#include <stdio.h>
#include <stdlib.h>

int CountFrequency(int Arr[], int iLength,int iNo)
{
    int iCnt = 0, iCount = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }

    return iCount;
}

int main()
{
    int iSize = 0;
    int *ptr = NULL;
    int iRet = 0;
    int iValue=0;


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
    scanf("%d",&iValue);


    iRet = CountFrequency(ptr, iSize,iValue);

    printf("Frequency is: %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}
