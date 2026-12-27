#include<stdio.h>
#include<stdlib.h>

int OddCount(int Arr[], int iLenght)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0 ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] % 2 == 1)
        {
           iCount++;
        }
    }
    return iCount;
}
int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter Numer of Elemnets \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize *sizeof(int));

    if(NULL == ptr) 
    {
        printf("Error : Enable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("enter the elements :\n");
    
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = OddCount(ptr , iSize);
    printf("Number of Odd Elemnets Are : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}