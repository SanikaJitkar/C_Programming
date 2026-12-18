#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   AdditionEven
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display addition of even number.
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

int AdditionEven(PNODE head)
{
    int iSum = 0;

    if(head == NULL)
    {
        return -1;
    }
    
    iSum = 0;
    while(head != NULL)
    {
        
        if(head -> data < 0)
        {
            head -> data = -(head -> data);
        }

        if((head -> data) % 2 == 0)
        {
            iSum = iSum + head -> data;
        }
        
        head = head -> next;
    
    }

    return iSum;
}


int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 101);
    InsertFirst(&first, 6);
    InsertFirst(&first, 21);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);
    InsertFirst(&first, 51);

    iRet = AdditionEven(first);

    printf("Addition of Even number:%d",iRet);


    return 0;
}
