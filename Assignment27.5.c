#include <stdio.h>
#include <string.h>

void Reverse(char *str)
{
    int i = 0;
    int j = strlen(str) - 1;
    char temp;

    while(i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }

    printf("Reverse string is %s", str);
}

int main()
{
    char arr[100];

    printf("Enter string: ");
    scanf("%[^\n]", arr);

    Reverse(arr);

    return 0;
}