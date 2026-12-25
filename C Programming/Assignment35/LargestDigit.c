#include <stdio.h>

int Max(int iNo)
{
    int iDigit = 0;
    int iMax = 0;

    // Base condition
    if (iNo == 0)
    {
        return 0;
    }

    // Extract last digit
    iDigit = iNo % 10;

    // Handle negative digits
    if (iDigit < 0)
    {
        iDigit = -iDigit;
    }

    // Recursive call
    iMax = Max(iNo / 10);

    // Compare digits
    if (iDigit > iMax)
    {
        return iDigit;
    }
    else
    {
        return iMax;
    }
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("Largest digit is: %d\n", iRet);

    return 0;
}