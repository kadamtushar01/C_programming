#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[] , int iLenght, int iNo)
{
    int iCnt = 0;
    int iCount = 0;
   

    for(iCnt = 0; iCnt < iLenght ; iCnt++ )
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
       
    }
    return iCount;
}

int main()
{
    int iCnt = 0 ;
    int iSize = 0;
    int iRet = 0;
    int iValue = 0;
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

    printf("Enter the Element you want to Search\n");
    scanf("%d",&iValue);

    iRet = Frequency(p, iSize,iValue);

    printf("Frequency of Element is  :%d",iRet);

    free(p);


    return EXIT_SUCCESS;
}