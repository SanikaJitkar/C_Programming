#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   SumDigit
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display sum of element digits.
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

void DisplayPallindrome(PNODE head)
{
    int iRev = 0, iDigit = 0, iCnt = 0, iTemp = 0;

    if(head == NULL)
    {
        return;
    }
    
    
    while(head != NULL)
    {
        
        if(head -> data < 0)
        {
            head -> data = -(head -> data);
        }

        iRev = 0;
        iTemp = head -> data;
        while(head -> data != 0)
        {
            iDigit = head -> data % 10;

            iRev = (iRev * 10) + iDigit;

            head -> data = head -> data / 10;
        }

        if(iTemp == iRev)
        {
            printf("%d\t",iTemp);
        }
        
        head = head -> next;
    }
    
}


int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 22);
    InsertFirst(&first, 51);
    InsertFirst(&first, 101);
    InsertFirst(&first, 6);
    InsertFirst(&first, 21);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);
    InsertFirst(&first, 414);

    DisplayPallindrome(first);

    return 0;
}
