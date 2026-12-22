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

    // Step 1 : Allocate the Memory
    ptr = (int *)malloc(sizeof(int) * iSize);

    //Step 2 : Use the Memory

    // Step 3 : Free the Memory
    free(ptr);

    return EXIT_SUCCESS;
}