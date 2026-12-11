#include<stdio.h>
#include<stdlib.h>

void DisplayOdd(int iNo)
{
  int iCnt = 0;
  
  for(iCnt = 0; iCnt <= iNo; iCnt++)
  {
    if(iCnt % 2 != 0)
    {
        printf("%d\t",iCnt);
    }
  }

}
int main()
{
   int iValue = 0;

   printf("Enter Number :");
   scanf("%d\n",&iValue);

   DisplayOdd(iValue);

    return EXIT_SUCCESS;
}