#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[] , int iLenght)
{
    int iCnt = 0;
    int EvenCount = 0;
    int OddCount = 0;

    for(iCnt = 0; iCnt < iLenght ; iCnt++ )
    {
        if(Arr[iCnt] % 2 == 0)
        {
            EvenCount++;
        }
        else
        {
            OddCount++;
        }
    }
    return EvenCount - OddCount;
}

int main()
{
    int iCnt = 0 ;
    int iSize = 0;
    int iRet = 0;
    int *p = NULL;

    printf("Enter the Number of Element\n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to Allocate The Memory\n");
        return-1;
    }

    printf("Enter The Elements\n");

    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    iRet = Frequency(p, iSize);

    printf("Difference between Frequency of Even & odd Element is :%d",iRet);

    free(p);


    return EXIT_SUCCESS;
}