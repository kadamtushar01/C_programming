#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLenght)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLenght ; iCnt++)
    {
        if((Arr[iCnt] % 3 == 0) && (Arr[iCnt] % 5 == 0))
        {
           printf("%d\t",Arr[iCnt]);
        }
        
    }

}

int main()
{
    int iCnt = 0;
    int iSize = 0;
    int *p = NULL;

     printf("Enter the Number of Element\n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));
    
    if(p == NULL)
    {
        printf("Unable to Allocate Memory\n");
        return -1;
    }

    printf("Enter The Element\n");

    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

     Display(p , iSize);


    free(p);

    return EXIT_SUCCESS;
}