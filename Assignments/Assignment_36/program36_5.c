#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Minimum
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display Minimum number.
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

int Minimum(PNODE head)
{
    int iMin = 0;

    if(head == NULL)
    {
        return -1;
    }
    
    iMin = head -> data;
    while(head != NULL)
    {
        if((head -> data) < iMin)
        {
            iMin = head -> data;
        }
        
        head = head -> next;
    }

    return iMin;
}


int main()
{
    PNODE first = NULL;
    int iSearch = 0;
    int iRet = 0;

    InsertFirst(&first, 101);
    InsertFirst(&first, 51);
    InsertFirst(&first, 21);
    InsertFirst(&first, 551);
    InsertFirst(&first, 11);
    InsertFirst(&first, 51);

    iRet = Minimum(first);

    printf("Minimum number is : %d\n",iRet);

    return 0;
}
