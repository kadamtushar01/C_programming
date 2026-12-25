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

int SearchFirstOcc(PNODE first , int iValue)
{
    int i = 1;
    PNODE temp = 0;    

     temp = first;
    while(temp != NULL)
    {
        if(temp->data == iValue)
        {
           return i;
        }
        temp = temp->next;
        i++;
    
    }
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;
    int iNo;

    printf("Enter the Element\n");
    scanf("%d",&iNo);

    InsertFirst(&head , 10);
    InsertFirst(&head , 20);
    InsertFirst(&head , 30);
    InsertFirst(&head , 40);
    InsertFirst(&head , 30);
    InsertFirst(&head , 60);
    InsertFirst(&head , 70);

   iRet = SearchFirstOcc(head , iNo);
   printf("%d",iRet);




    return EXIT_SUCCESS;
}