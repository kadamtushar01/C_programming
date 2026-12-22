#include<stdio.h>
#include<stdlib.h>

int Summation(int Arr[],int iLenght)
{
    int iCnt = 0;
    int iSum = 0;
    
    for(iCnt = 0; iCnt < iLenght ; iCnt++)
    {
      iSum = iSum + Arr[iCnt];
    }
    return iSum;
}

float Average(int Arr[],int iLenght)
{
    int iCnt = 0;
    int iSum = 0;
    
    for(iCnt = 0; iCnt < iLenght ; iCnt++)
    {
      iSum = iSum + Arr[iCnt];
    }
    return ((float)iSum / (float)iLenght);
}

int main()
{
    int *ptr = NULL;
    int iSize = 0 , iCnt = 0;
    int iRet  = 0;
    float fRet = 0.0f;

    printf("Enter Numbers of Elements you want :\n");
    scanf("%d",&iSize);

    // Step 1 : Allocate the Memory
    ptr = (int *)malloc(sizeof(int) * iSize);

    //Step 2 : Use the Memory
    printf("Enter the Elements :\n");

    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
    
   iRet =  Summation(ptr,iSize);

   printf("Addition is :%d\n",iRet);

   fRet = Average(ptr,iSize);
    printf("Average is :%f\n",fRet);

    // Step 3 : Free the Memory
    free(ptr);

    return EXIT_SUCCESS;
}