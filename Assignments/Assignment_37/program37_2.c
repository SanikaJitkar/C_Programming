#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   DisplayPrime
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display prime number.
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

int DisplayPrime(PNODE head)
{
    int iPrime = 0, iCnt = 0;
    BOOL bflag = TRUE;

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
        
        for(iCnt = 2; iCnt <= ((head -> data) / 2); iCnt++)
        {
            if((head -> data) % iCnt == 0)
            {
                bflag = FALSE;
                break;
            } 
            else
            {
                bflag = TRUE;
            }   
        }

        if(bflag == TRUE)
        {
            printf("%d\t",head -> data);
        }
        
        head = head -> next;
    
    }

    return 0;
}


int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 101);
    InsertFirst(&first, 6);
    InsertFirst(&first, 21);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);
    InsertFirst(&first, 51);

    DisplayPrime(first);


    return 0;
}
