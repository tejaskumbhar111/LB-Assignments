#include <stdio.h>

int Fact(int iNo)
{
    // Base condition
    if (iNo == 0 || iNo == 1)
    {
        return 1;
    }

    // Recursive call
    return iNo * Fact(iNo - 1);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    if (iValue < 0 || iValue > 12)
    {
        printf("Enter a number between 0 and 12\n");
        return -1;
    }

    iRet = Fact(iValue);

    printf("Factorial is: %d\n", iRet);

    return 0;
}