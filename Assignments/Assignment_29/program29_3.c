#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;
BOOL Check(int Arr[] , int iLenght)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLenght ; iCnt++ )
    {
        if(Arr[iCnt] == 11)
        {
            return TRUE;
        } 
    }
    return FALSE;
    
}

int main()
{
    int iCnt = 0 ;
    int iSize = 0;
    BOOL iRet = FALSE;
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

    iRet = Check(p, iSize);

    if(iRet == TRUE)
    {
        printf("11 is Present\n");
    }
    else
    {
        printf("11 is Not Present\n");
    }

    free(p);


    return EXIT_SUCCESS;
}