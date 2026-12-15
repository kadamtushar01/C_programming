#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = iNo;

    while(iCnt > 0)
    {
        printf("%d*\t");
        iCnt++;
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
        printf("%d\t*\t",iCnt);
        iCnt--;
        Display(iNo  -1);
    }
    
}                               

int main()
{
    int iValue = 0;

    printf("Enter the Ffrequency\n");
    scanf("%d\n",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}