#include<stdio.h>
#include<stdlib.h>

void MAxMin(int Arr[] , int iLenght)
{
        int iMin = 0 , iMax = 0 , iCnt = 0;

        for(iCnt = 0 , iMax = Arr[0] ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }

     for(iCnt = 0 , iMin = Arr[0] ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

        
    printf("maximum Element is :%d\n",iMax);
    printf("minimum Element is :%d\n",iMin);
    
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

    MAxMin(ptr,iSize);
    
    free(ptr);

    return EXIT_SUCCESS;
} 
