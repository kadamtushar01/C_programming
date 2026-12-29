#include<stdio.h>
#include<stdlib.h>

int MAxMinDiff(int Arr[] , int iLenght)
{
        int iMin = 0 , iMax = 0 , iCnt = 0;

        for(iCnt = 0 , iMax = Arr[0] , iMin = Arr[0]; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
        if(Arr[iCnt] < iMin)
        {
             iMin = Arr[iCnt];
        }
        
    }
        
   return(iMax - iMin);
    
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

    iRet = MAxMinDiff(ptr,iSize);
    
     printf("MaxMin Diff  is :%d\n",iRet);
    
    
    free(ptr);

    return EXIT_SUCCESS;
} 
