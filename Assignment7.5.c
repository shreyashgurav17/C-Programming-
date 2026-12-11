#include<stdio.h>
#include<stdlib.h>

void MultipleDisplay(int iNo)
{
   int iCnt = 0;
    for (iCnt = 0; iCnt <= iNo; iCnt++)
    {
        printf("%d\t", iNo * iCnt);
    }

}
int main()
{
    int iValue = 0;

    printf("Enter Number :");
    scanf("%d",&iValue);

    MultipleDisplay(iValue);

    return EXIT_SUCCESS;
}