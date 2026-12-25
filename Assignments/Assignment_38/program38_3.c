#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    struct node *next;
    int data;
}NODE , *PNODE , **PPNODE;

void InsertFirst(PPNODE first , int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next= NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

void Reverse(PNODE first)
{

    int iDigit = 0;
    int iNo = 0;
    int temp = 0;


    while(first != NULL)
    {
        iNo = first->data;
        int iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo /10;

        }       
        first = first->next;

        printf(" | %d | -> ",iSum);
        

    }
    

}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head , 11);
    InsertFirst(&head , 28);
    InsertFirst(&head , 17);
    InsertFirst(&head , 414);
    InsertFirst(&head , 6);
    InsertFirst(&head , 89);

     Reverse(head);



    return EXIT_SUCCESS;
}