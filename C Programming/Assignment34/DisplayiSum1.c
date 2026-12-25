#include <stdio.h>

int Sum(int iNo)
{
    int iDigit = 0;

    if (iNo == 0)
    {
        return 0;
    }

    iDigit = iNo % 10;

    return iDigit + Sum(iNo / 10);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Sum(iValue);

    printf("Summation of digits is: %d\n", iRet);

    return 0;
}