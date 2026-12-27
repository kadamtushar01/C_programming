#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//By-Directional Search

bool SearchElement(int Arr[], int iLenght,int iNo)
{
    int iStart = 0;
    int iEnd = 0;
    bool bFlag = 0;
   
    iStart= 0 , iEnd =iLenght -1;
    
    while(iStart <= iEnd)
    {
        if((Arr[iStart] == iNo) || (Arr[iEnd] == iNo))
        {
            bFlag = true;
            break;          //Early Exist
        }
        iStart++;
        iEnd--;
    }

    return bFlag;
}


//Time Complexcity : O(N)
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
