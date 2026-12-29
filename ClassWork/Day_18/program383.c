#include<stdio.h>
#include<stdlib.h>

int Maximum(int Arr[], int iLenght)
{
    int iCnt = 0 ,iMax = 0;

    for(iCnt = 0 , iMax = Arr[0] ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }
    return iMax;
}

int Manimum(int Arr[], int iLenght)
{
    int iCnt = 0 ,imin = 0;

    for(iCnt = 0 , imin = Arr[0] ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] < imin)
        {
            imin = Arr[iCnt];
        }
    }
    return imin;
}

void MAxMin(int Arr[] , int iLenght)
{
        int iMin = 0 , iMax = 0;

        iMax = Maximum(Arr,iLenght);
        iMin = Manimum(Arr,iLenght);

        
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
