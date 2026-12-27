#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool SearchElement(int Arr[], int iLenght,int iNo)
{
    int iCnt = 0;
    int iCount = 0;
   

    for(iCnt = 0 ; iCnt < iLenght ; iCnt++)
    {
       if(Arr[iCnt] == iNo)
       {
            iCount++;
            break;          //Early Exist
            
       }
    }
       if(iCount == 0)
       {
        return false;
       }
       else
       {
        return true;
       }
    

}
int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    float bRet = false;
    int iValue = 0;
   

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

    printf("Enter the Number that you want to Search\n");
    scanf("%d",&iValue);

    bRet = SearchElement(ptr,iSize,iValue);

    if(bRet == true)
    {
        printf("There is Element\n");
    }
    else
    {
        printf("There is Not Element\n");
    }
    

    free(ptr);

    return EXIT_SUCCESS;
}