#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Display
//  Input           :   Integer
//  Output          :   None
//  Description     :   Perform display number by using recursion .
//  Date            :   10/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

//while loop
void DisplayNo(int iNo)
{
    int iCnt = 0;

    iCnt = iNo;
    while(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
    }
}

//recursion
void Display(int iNo)
{
    static int iCnt = 1;
    if(iCnt <= iNo )
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display(iNo);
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