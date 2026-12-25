#include <stdio.h>

int WhiteSpace(char *str)
{
    int iCnt = 0;

    // Base condition
    if (*str == '\0')
    {
        return 0;
    }

    if (*str == ' ')
    {
        iCnt = 1;
    }

    // Recursive call
    return iCnt + WhiteSpace(str + 1);
}

int main()
{
    int iRet = 0;
    char Arr[100];

    printf("Enter string: ");
    scanf("%99[^\n]", Arr);

    iRet = WhiteSpace(Arr);

    printf("Number of white spaces: %d\n", iRet);

    return 0;
}