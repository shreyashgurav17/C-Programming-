#include <stdio.h>
#include <ctype.h>

int CountWhite(char *str)
{
    int i = 0;
    int count = 0;

    while(str[i] != '\0')
    {
        if(isspace((unsigned char)str[i]))
        {
            count++;
        }

        i++;
    }

    return count;
}

int main()
{
    char arr[100];
    int iRet = 0;

    printf("Enter string: ");
    fgets(arr, sizeof(arr), stdin);

    iRet = CountWhite(arr);

    printf("%d", iRet);

    return 0;
}