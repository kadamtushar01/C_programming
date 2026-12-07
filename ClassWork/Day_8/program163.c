#include<stdio.h>
#include<stdlib.h>

void DisplayEvenDigit(int iNo)
{
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = - iNo;
    }
    
    while (iNo !=0)
    {
        iDigit = iNo %10;
        iNo = iNo/10;

        if((iDigit % 2) == 0)
        {
            printf("%d\n",iDigit);
        }
    }
    
}

int main()
{
    int iValue = 0;

    printf("Enter the Number\n");
    scanf("%d",&iValue);

    DisplayEvenDigit(iValue);

    return EXIT_SUCCESS;
}