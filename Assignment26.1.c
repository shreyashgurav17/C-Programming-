#include <stdio.h>
#include <ctype.h>

void DisplayASCII()
{
    int i;

    printf("Dec\tHex\tOct\tChar\n");

    for(i = 0; i <= 255; i++)
    {
        printf("%d\t%X\t%o\t", i, i, i);

        if(isprint((unsigned char)i))
        {
            printf("%c", i);
        }
        else
        {
            printf("Non-printable");
        }

        printf("\n");
    }
}

int main()
{
    DisplayASCII();

    return 0;
}