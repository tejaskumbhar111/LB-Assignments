#include <stdio.h>

void Display(int iNo)
{
    if (iNo > 0)
    {
        Display(iNo - 1);
        printf("%c\t", 'a' + iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    if ((iValue < 1) || (iValue > 26))
    {
        printf("Invalid input\n");
        return -1;
    }

    Display(iValue);

    return 0;
}