#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   SearchFirstOcc
//  Input           :   Integer,Integer
//  Output          :   Integer
//  Description     :   Perform display first occurence of number position.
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

int SearchFirstOcc(PNODE head, int iNo)
{
    int iPos = 0;

    while((head != NULL) && (head -> data != iNo))
    {
        iPos++;
        head = head -> next;
    }

    if(head == NULL)
    {
        return -1;
    }

    return iPos + 1;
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

    printf("Enter search element:");
    scanf("%d",&iSearch);

    iRet = SearchFirstOcc(first,iSearch);

    printf("First occurance position is : %d",iRet);

    return 0;
}
