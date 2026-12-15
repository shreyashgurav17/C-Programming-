#include <stdio.h>

void struprx(char *str)
{
    int i = 0;

    while(str[i] != '\0')
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
        }
        i++;
    }
}

int main()
{
    char arr[100];

    printf("Enter string: ");
    fgets(arr, sizeof(arr), stdin);

    struprx(arr);

    printf("Modified string is %s", arr);

    return 0;
}