#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = 0;

    while(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
    }
    
}

void Display(int iNo)
{
   static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("*\t");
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