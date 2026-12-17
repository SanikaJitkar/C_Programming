#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Addition
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display addition of all elements.
//  Date            :   17/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> next = NULL;
    newn -> data = iNo;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn -> next = *head;
        *head = newn;
    }
}

int Addition(PNODE head)
{
    int iSum = 0;
    

    if(head == NULL)
    {
        return -1;
    }
    
    while(head != NULL)
    {
        iSum = iSum + head -> data;
        
        head = head -> next;
    }

    return iSum;
}


int main()
{
    PNODE first = NULL;
    int iSearch = 0;
    int iRet = 0;

    InsertFirst(&first, 101);
    InsertFirst(&first, 51);
    InsertFirst(&first, 21);
    InsertFirst(&first, 11);
    InsertFirst(&first, 51);

    iRet = Addition(first);

    printf("Addition is : %d\n",iRet);

    return 0;
}
