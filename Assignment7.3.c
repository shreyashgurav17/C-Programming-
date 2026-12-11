#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
   int iCnt = 0;

   for(iCnt = -iNo; iCnt <= 0; iCnt++)
    {
       printf("%d\t",iCnt);
    }
        for(iCnt = 1; iCnt <= iNo; iCnt++)
        {
            printf("%d\t",iCnt);
        }
    printf("\n");
}
int main()
{
    int iValue = 0;

    printf("Enter the number :");
    scanf("%d\n",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}