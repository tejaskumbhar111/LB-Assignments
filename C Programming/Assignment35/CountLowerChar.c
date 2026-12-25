#include <stdio.h>

int Small(char *str)
{
    int iCount = 0;

    // Base condition
    if (*str == '\0')
    {
        return 0;
    }

    // Check lowercase character
    if ((*str >= 'a') && (*str <= 'z'))
    {
        iCount = 1;
    }

    // Recursive call
    return iCount + Small(str + 1);
}

int main()
{
    int iRet = 0;
    char Arr[100];

    printf("Enter string: ");
    scanf(" %99[^\n]", Arr);

    iRet = Small(Arr);

    printf("Number of small characters: %d\n", iRet);

    return 0;
}