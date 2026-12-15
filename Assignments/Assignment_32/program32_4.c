#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    char iCnt = 'A';

    while(iNo > 0)
    {
        printf("%c",iCnt);
        iCnt++;
    }
    
}

void Display(int  iNo)
{
   static char iCnt = 'A';


   if(iNo > 0)
   {
        printf("%c\t",iCnt);
        iCnt++;
        Display(iNo-1);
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