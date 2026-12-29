#include<stdio.h>
#include<stdlib.h>

void Update(int Arr[] , int iLenght)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] % 2 == 1)
        {
            Arr[iCnt] = 1;
        }
        else
        {
            Arr[iCnt] = 0;
        }
    }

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

    Update(ptr,iSize);

    printf("Array After Updation :\n");

    for(iCnt = 0; iCnt< iSize ; iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }
    
    free(ptr);

    return EXIT_SUCCESS;
} 
