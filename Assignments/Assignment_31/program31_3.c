#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[] , int iLenght)
{
    int iCnt = 0;
    int iMin = 0;
    int iMax = 0;

    for(iCnt = 0 , iMin = Arr[0] , iMax = Arr[0]; iCnt < iLenght ; iCnt++)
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
    return iMax - iMin;

}
int main()
{
    int iCnt = 0 , iRet = 0, iSize = 0;
    int *p = NULL;

    printf("Enter the Number of Element\n");
    scanf("%d",&iSize);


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

    iRet = Difference(p,iSize);

    printf("Difference is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}