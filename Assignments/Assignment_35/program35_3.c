#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Small
//  Input           :   String
//  Output          :   Integer
//  Description     :   Perform display small letter  by using recursion .
//  Date            :   11/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

//while loop
int SmallLetter(char *str)
{
    char letter = '\0';
    int iCount = 0;

    while(*str != '\0')
    {
        if((str[letter] >= 'a') && (str[letter] <= 'z'))
        {
            iCount++;
        }
        str++;
    }
    return iCount;
}

//recursion
int Small(char *str)
{
    char letter = '\0';
    static int iCount = 0;

    if(*str != '\0')
    {
        if((str[letter] >= 'a') && (str[letter] <= 'z'))
        {
            iCount++;
        }
        str++;
        Small(str);
    }
    return iCount;
}
int main()
{
    char Arr[20] ;
    int iRet  = 0;

    printf("Enter String:");
    scanf("%[^'\n']s",Arr);

    iRet = Small(Arr);

    printf("Count of small letters:%d",iRet);
}