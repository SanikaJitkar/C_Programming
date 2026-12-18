#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   DisplayPerfect
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display perfect number.
//  Date            :   18/12/2026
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

int DisplayPerfect(PNODE head)
{
    int iPerfect = 0, iCnt = 0, iSum = 0;

    if(head == NULL)
    {
        return -1;
    }
    
    while(head != NULL)
    {
        
        if(head -> data < 0)
        {
            head -> data = -(head -> data);
        }

        for(iCnt = 1,iSum = 0; iCnt <= ((head -> data) / 2); iCnt++)
        {
            if(((head -> data ) % iCnt) == 0)
            {
                iSum = iSum + iCnt;
            }
        }

        if(iSum == (head -> data))
        {
            iPerfect = iSum;
            printf("%d\t",iPerfect);
        }
        
        head = head -> next;
    
    }

    return iPerfect;
}


int main()
{
    PNODE first = NULL;
    int iSearch = 0;

    InsertFirst(&first, 101);
    InsertFirst(&first, 6);
    InsertFirst(&first, 21);
    InsertFirst(&first, -28);
    InsertFirst(&first, 11);
    InsertFirst(&first, 51);

    DisplayPerfect(first);


    return 0;
}
