#include <stdio.h>

int Mult(int iNo)
{
    int iDigit = 0;

    // Base condition
    if (iNo >= 0 && iNo < 10)
    {
        return iNo;
    }

    iDigit = iNo % 10;

    // Recursive call
    return iDigit * Mult(iNo / 10);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    if (iValue < 0)
    {
        printf("Enter a non-negative number\n");
        return -1;
    }

    iRet = Mult(iValue);

    printf("Product of digits is: %d\n", iRet);

    return 0;
}