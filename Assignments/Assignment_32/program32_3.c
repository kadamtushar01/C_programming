#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = iNo;

    while(iCnt > 0)
    {
        printf("%d",iCnt);
        iCnt--;
    }
    
}

void Display(int iNo)
{
   static int iCnt = -1;


   if(iCnt == -1)
   {
    iCnt = iNo;
   }

    if(iCnt > 0)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display(iNo);
    }
    
}                               

int main()
{
    int iValue = 0;

    printf("Enter the Frequency\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}