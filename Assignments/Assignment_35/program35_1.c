#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   WhiteSpace
//  Input           :   String
//  Output          :   Integer
//  Description     :   Perform display count of white spaces by using recursion .
//  Date            :   11/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

int WhiteSpaceCount(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
    }
    return iCount;
}

//recursion 
int WhiteSpace(char *str)
{
    static int iCount = 0;
    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        WhiteSpace(str);
    }
    return iCount;
}

int main()
{
    int iCnt = 0, iRet = 0;
    char Arr[20];

    printf("Enter String:");
    scanf("%[^'\n']s",Arr);
    
    iRet = WhiteSpace(Arr);

    printf("Count of white spaces:%d",iRet);

    return EXIT_SUCCESS;
}