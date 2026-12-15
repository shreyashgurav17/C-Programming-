#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i % 2 != 0)
            {
                printf("%c\t", 'A' + j - 1);
            }
            else
            {
                printf("%c\t", 'a' + j - 1);
            }
        }
        printf("\n");
    }
}
int main()
{
    int iValue1 = 0, iValue2 = 0;

printf("Enter number of rows : ");
scanf("%d\n", &iValue1);

printf("Enter number of rows and columns: ");
scanf("%d\n",&iValue2);

Pattern(iValue1, iValue2);

return 0;
}

