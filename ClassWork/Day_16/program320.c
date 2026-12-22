#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLenght)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLenght ; iCnt++)
    {
      printf("%d\n",Arr[iCnt]);
    }
}

int main()
{
   int Brr[5] = {11,21,51,101,111};

   Display(Brr,5);     

    return EXIT_SUCCESS;
}