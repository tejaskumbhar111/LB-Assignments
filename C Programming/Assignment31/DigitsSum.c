#include <stdio.h>
#include <stdlib.h>

// Function to display summation of digits
void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0, iTemp = 0;
    int iDigit = 0, iSum = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iTemp = Arr[iCnt];
        iSum = 0;

        while (iTemp != 0)
        {
            iDigit = iTemp % 10;
            iSum = iSum + abs(iDigit);
            iTemp = iTemp / 10;
        }

        printf("%d\t", iSum);
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    if (iSize <= 0)
    {
        printf("Invalid size\n");
        return -1;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements:\n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    printf("Summation of digits:\n");

    DigitsSum(p, iSize);

    free(p);

    return 0;
}