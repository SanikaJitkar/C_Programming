#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Display
//  Input           :   Integer
//  Output          :   None
//  Description     :   Perform display character by using recursion .
//  Date            :   10/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

// while loop
void DisplayCh(int iNo)
{
    char ch = 'a';
    int iCnt = 1;
    while(iCnt <= iNo)
    {
        printf("%c\t",ch);
        ch++;
        iCnt++;
    }
}

//recursion
void Display(int iNo)
{
    static char ch = 'a';
    static int iCnt = 1;
    if(iCnt <= iNo )
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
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