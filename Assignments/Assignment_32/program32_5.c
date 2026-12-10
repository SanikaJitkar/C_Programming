#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Display
//  Input           :   None
//  Output          :   None
//  Description     :   Perform display number by using recursion .
//  Date            :   10/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

//while loop
void DisplayCh()
{
    char ch = "\0";
    
    char ch = 'a';
    while(ch <= 'f')
    {
        printf("%c\t",ch);
        ch++;
    }
}

//Recursion
void Display()
{
    static char ch = 'a';
    if(ch <= 'f')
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