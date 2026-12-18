#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   SecMaximum
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display second maximum number.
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

int SecMaximum(PNODE head)
{   
    if(head -> data < 0)
    {
        head -> data = -(head -> data);
    }

    int iMax = 0, iSecMax = 0;

    if(head == NULL)
    {
        return -1;
    }
    
    iMax = head -> data;
    iSecMax = iMax;
    while(head != NULL)
    {
        if((head -> data) > iMax)
        {
            iMax = head -> data;
        }

        if((head -> data < iMax) && (iSecMax < head -> data)) 
        {
            iSecMax = head -> data; 
        }
        
        head = head -> next;
    }
    return iSecMax;
}


int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 22);
    InsertFirst(&first, 51);
    InsertFirst(&first, 101);
    InsertFirst(&first, 6);
    InsertFirst(&first, 21);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);
    InsertFirst(&first, 51);

    iRet = SecMaximum(first);

    printf("Second maximum number:%d",iRet);


    return 0;
}
