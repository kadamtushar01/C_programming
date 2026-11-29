#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int Arr[] , int iLenght , int iNo)
{
    int iCnt = 0;

    for(iCnt = 0 ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return iCnt;
        }
    }
    return -1;
}
int main()
{
    int iCnt = 0 , iRet = 0, iSize = 0 , iValue = 0;
    int *p = NULL;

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

    iRet = FirstOcc(p,iSize ,iValue);

    if(iRet == -1)
    {
        printf("There is no Such Element\n");
    }
    else
    {
        printf("First Occcurrence of number is :%d",iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}