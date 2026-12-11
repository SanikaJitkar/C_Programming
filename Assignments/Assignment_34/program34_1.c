#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Display
//  Input           :   Integer
//  Output          :   None
//  Description     :   Perform display number and * by using recursion .
//  Date            :   10/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

// while loop
void DisplayCh(int iNo)
{
    int iCnt = 0;

    iCnt = 1;
    while(iCnt <= iNo)
    {
        printf("%d\t*\t",iNo);
        iNo--;
    }
    
}

//recursion
void Display(int iNo)
{
    static int iCnt = 1;

    while(iCnt <= iNo)
    {
        printf("%d\t*\t",iNo);
        iNo--;
    }
   
}

int main()
{
    int iValue = 0;

    printf("Enter number:");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}