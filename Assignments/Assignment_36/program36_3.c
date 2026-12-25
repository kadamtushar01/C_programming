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

int Addition(PNODE first)
{
    int i = 0;
    int iSum = 0;
    PNODE temp = 0;    

    while(first != NULL)
    {
        iSum = iSum + first->data;

        first = first->next;        
    }
    return iSum;
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head , 10);
    InsertFirst(&head , 20);
    InsertFirst(&head , 30);
    InsertFirst(&head , 40);
    

   iRet = Addition(head);
   printf("%d",iRet);




    return EXIT_SUCCESS;
}