#include<stdio.h>
#include<stdlib.h>

void Number(int iNo)
{
        if( iNo <= 50)
        {
            printf("%d is small Number",iNo);
        }
        else if(iNo <= 75)
        {
            printf("%d is Medium Number",iNo);
        }
        else
        ("%d is Large Number",iNo);
}

int main()
{
    int iValue = 0;

    printf("Enter Number :");
    scanf("%d",&iValue);

    return EXIT_SUCCESS;
}