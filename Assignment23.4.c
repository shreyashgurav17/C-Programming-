#include <stdio.h>

void DisplayDigit(char *str)
{
    int i = 0;

    while(str[i] != '\0')
    {
        if(str[i] >= '0' && str[i] <= '9')
        {
            printf("%c", str[i]);
        }

        i++;
    }
}

int main()
{
    char arr[100];

    printf("Enter string: ");
    fgets(arr, sizeof(arr), stdin);

    printf("Digits are: ");

    DisplayDigit(arr);

    return 0;
}