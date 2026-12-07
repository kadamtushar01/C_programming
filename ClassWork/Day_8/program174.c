#include<stdio.h>
#include<stdlib.h>

int CountDigit(int iNo)
{
    int iDigit = 0;
    int iCount = 0;

    if(iNo < 0)
    {
        iNo = - iNo;
    }
    
    while (iNo !=0)
    {
        iDigit = iNo %10;
        iNo = iNo/10; 
        iCount++;
    }
    return iCount;
    
}

int SumDigit(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    if(iNo < 0)
    {
        iNo = - iNo;
    }
    
    while (iNo !=0)
    {
        iDigit = iNo %10;
        iNo = iNo/10; 
        iSum = iSum + iDigit;
    }
    return iSum;
    
}
float AverageDigits(int Total, int iFrequency)
{
    float fAns = 0.0f;

    fAns= (float)Total / (float)iFrequency;
    return fAns;    
}


int main()
{
    int iValue = 0;
    int iSum = 0;
    int iCount = 0;
    float fAvg = 0.0f;
    

    printf("Enter the Number\n");
    scanf("%d",&iValue);

    iSum = SumDigit(iValue);
    iCount = CountDigit(iValue);
    
    fAvg = AverageDigits(iSum , iCount);

    printf("Count of Digits is :%d\n",iCount);
     printf("Summation of Digits is :%d\n",iSum);
      printf("Average of Digits is :%.2f\n",fAvg);


    return EXIT_SUCCESS;
}