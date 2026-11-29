#include<stdio.h>
#include<stdlib.h>

int Digits(int Arr[] , int iLenght)
{
    int iCnt = 0;
   int iCount = 0;

   if(Arr[iCnt] < 0)
   {
    Arr[iCnt] = -Arr[iCnt];
   }

    for(iCnt = 0; iCnt < iLenght ; iCnt++)
    {
        if((Arr[iCnt] > 99) && (Arr[iCnt] < 1000))
        {
            iCount++;
        }
       
    }
    return iCount;;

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

    iRet = Digits(p,iSize);

    printf("Digits  is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}