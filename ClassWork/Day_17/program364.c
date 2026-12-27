#include<stdio.h>
#include<stdlib.h>

void EvenOddCount(int Arr[], int iLenght)
{
    int iCnt = 0;
    int iCountEven = 0;
    int iCountodd = 0;
    

    for(iCnt = 0 ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
           iCountEven++;
        }
        else
        {
            iCountodd++;
        }
    }

     printf("Number of Even Elemnets : %d , Odd Elements : \n",iCountEven,iCountodd);
    
}
int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
   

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

    EvenOddCount(ptr,iSize);

    free(ptr);

    return EXIT_SUCCESS;
}