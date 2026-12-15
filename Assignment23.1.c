#include <stdio.h>

void strlwrx(char *str)
{
    int i = 0;

    while(str[i] != '\0')
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }
        i++;
    }
}

int main()
{
    char arr[100];

    printf("Enter string: ");
    fgets(arr, sizeof(arr), stdin);

    strlwrx(arr);

    printf("Modified string is %s", arr);

    return 0;
}