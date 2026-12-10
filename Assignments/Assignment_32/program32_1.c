#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Display
//  Input           :   None
//  Output          :   None
//  Description     :   Perform display * by using recursion.
//  Date            :   10/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

//while loop
void DisplayStar()
{
    int iCnt = 0;

    iCnt = 1;
    while(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
    }
}

//recursion
void Display()
{
    static int iCnt = 1;
    if(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
        Display();
    }
}

int main()
{
    Display(iValue);

    return EXIT_SUCCESS;
}