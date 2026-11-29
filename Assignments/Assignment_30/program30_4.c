#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[] , int iLenght , int iNo1 , int iNo2)
{
    int iCnt = 0;

    for(iCnt = 0 ; iCnt < iLenght ; iCnt++)
    {
        if((Arr[iCnt] > iNo1) && (Arr[iCnt] < iNo2))
        {
            printf("%d\t",Arr[iCnt]);
        }
    }

}
int main()
{
    int iCnt = 0 , iRet = 0, iSize = 0 , iValue1 = 0 , iValue2 = 0;
    int *p = NULL;

    printf("Enter the Number of Element\n");
    scanf("%d",&iSize);

    printf("Enter the Starting Point\n");
    scanf("%d",&iValue1);

    printf("Enter the Ending Point\n");
    scanf("%d",&iValue2);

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

    Range(p,iSize,iValue1,iValue2);

    free(p);

    return EXIT_SUCCESS;
}