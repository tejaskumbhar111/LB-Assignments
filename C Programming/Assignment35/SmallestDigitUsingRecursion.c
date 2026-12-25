#include <stdio.h>

int Min(int iNo)
{
    int iDigit = 0;
    int iMin = 0;

    iDigit = iNo % 10;

    // Handle negative digits
    if (iDigit < 0)
    {
        iDigit = -iDigit;
    }

    // Base condition
    if (iNo / 10 == 0)
    {
        return iDigit;
    }

    // Recursive call
    iMin = Min(iNo / 10);

    // Compare both digits
    if (iDigit < iMin)
    {
        return iDigit;
    }
    else
    {
        return iMin;
    }
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Min(iValue);

    printf("Smallest digit is: %d\n", iRet);

    return 0;
}