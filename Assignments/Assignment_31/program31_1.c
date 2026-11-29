#include<stdio.h>
#include<stdlib.h>

int Maximum(int Arr[] , int iLenght)
{
    int iCnt = 0;
    int iMax = 0;

    for(iCnt = 0 ,iMax = Arr[0] ; iCnt < iLenght ; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
          iMax = Arr[iCnt];
        }
    }
    return iMax;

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

    iRet = Maximum(p,iSize);

    printf("Largest Number is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}