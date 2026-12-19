#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   DisplaySmall
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display small digit of number.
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

void DisplaySmall(PNODE head)
{
    int iNo = 0;
    
    int iSmall = 0, iDigit = 0;

    if(head == NULL)
    {
        return;
    }
    
    
    while(head != NULL)
    {
        iNo = head -> data;

        if(iNo < 0)
        {
            iNo = (-iNo);
        }

        iSmall = 10;
        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit >= 0)
            {
                if(iSmall > iDigit)
                {
                    iSmall = iDigit;
                }
            }

            iNo = iNo / 10;
        }

        
        printf("%d\t",iSmall);
        
        head = head -> next ;
    }
    
}


int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 11);
    InsertFirst(&first, 250);
    InsertFirst(&first, 532);
    InsertFirst(&first, 415);
    

    DisplaySmall(first);

    return 0;
}
