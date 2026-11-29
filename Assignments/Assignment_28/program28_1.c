#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLenght)
{
    int iCnt = 0;
    int iSum1 = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iSum1 = iSum1 + Arr[iCnt];
        }
        else
        {
            iSum = iSum + Arr[iCnt];
        }
    }
    return iSum1 - iSum;

}

int main()
{
    int iCnt = 0;
    int iSize = 0;
    int iRet = 0;
    int *p = NULL;

     printf("Enter the Number of Element\n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));
    
    if(p == NULL)
    {
        printf("Unable to Allocate Memory\n");
        return -1;
    }

    printf("Enter The Element\n");

    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p , iSize);

    printf("Difference of Even and odd summation is :%d",iRet);

    free(p);

    return EXIT_SUCCESS;
}