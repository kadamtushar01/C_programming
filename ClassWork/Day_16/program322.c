#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLenght)
{
    
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    printf("Enter Numbers of Elements you want :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(sizeof(int) * iSize);

    return EXIT_SUCCESS;
}