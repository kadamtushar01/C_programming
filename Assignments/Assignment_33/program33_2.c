#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = 0;

    while(iCnt <= iNo)
    {
        printf("%d",iCnt);
        iCnt++;
    }
    
}

void Display(int iNo)
{
   static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display(iNo);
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