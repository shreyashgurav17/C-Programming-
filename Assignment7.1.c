#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int icnt = 0;

    for(icnt =1; icnt <= iNo; icnt++)
    {
        printf("$\t*\t");
    }

    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter Number");
    scanf("%d",&iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}
