#include<stdio.h>
#include<stdlib.h>

int Maximum(int Arr[], int iLenght)
{
    int iCnt = 0 ,iMax = 0;

    iMax = Arr[0];          //Industrial Change
    for(iCnt = 0 ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }
    return iMax;
}

//Time Complexcity : O(N)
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

    iRet = Maximum(ptr , iSize);

    printf("Maximum Element is :%d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
} 
