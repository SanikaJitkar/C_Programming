#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Display
//  Input           :   None
//  Output          :   None
//  Description     :   Perform display character by using recursion .
//  Date            :   10/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

//while loop
void DisplayCh()
{
    char ch = "\0";
    
    char ch = 'A';
    while(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
    }
}

//Recursion
void Display()
{
    static char ch = 'A';
    if(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }
}

int main()
{

    Display();

    return EXIT_SUCCESS;
}