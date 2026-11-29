#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[] , int iLenght , int iNo)
{
    int iCnt = 0;

    for(iCnt = 0 ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return TRUE;
        }
    }
    return FALSE;
}
int main()
{
    int iCnt = 0 , iRet = 0, iSize = 0 , iValue = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter the Number of Element\n");
    scanf("%d",&iSize);

    printf("Enter the Number\n");
    scanf("%d",&iValue);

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

    bRet = Check(p,iSize ,iValue);

    if(bRet == TRUE)
    {
        printf("Number is Present\n");
    }
    else
    {
        printf("Number is Absent\n");
    }

    free(p);

    return EXIT_SUCCESS;
}