#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[] , int iLenght)
{
    int iCnt = 0;
   int iDigit = 0;
   int iSum = 0;
   int icnt1 = 0;

    for(iCnt = 0; iCnt < iLenght ; iCnt++)
    {
        icnt1= 1;
       while(Arr[iCnt] != 0)
       {
            iDigit =Arr[iCnt] % 10 ;
            iSum = iSum + iDigit;
            Arr[iCnt]  = Arr[iCnt] / 10;

            icnt1++;
       }
       printf("%d\n",iSum);

       iSum = 0;  
    }
}
int main()
{
    int iCnt = 0 , iRet = 0, iSize = 0;
    int *p = NULL;

    printf("Enter the Number of Element\n");
    scanf("%d",&iSize);


    p = (int *)malloc(iSize * sizeof(int ));

    if(p == NULL)
    {
        printf("Unable to Allocate Memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter The Element\n");

    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

     DigitsSum(p,iSize);

   

    free(p);

    return EXIT_SUCCESS;
}