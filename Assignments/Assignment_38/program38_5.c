#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   DisplayLarge
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display large digit of number.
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

void DisplayLarge(PNODE head)
{
    int iNo = 0;
    
    int iLarge = 0, iDigit = 0;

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

        iLarge = 0;
        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit >= 0)
            {
                if(iLarge < iDigit)
                {
                    iLarge = iDigit;
                }
            }

            iNo = iNo / 10;
        }

        
        printf("%d\t",iLarge);
        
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
    

    DisplayLarge(first);

    return 0;
}
