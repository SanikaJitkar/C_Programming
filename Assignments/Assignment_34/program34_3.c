#include<stdio.h>
#include<stdlib.h>
//---------------------------------------------------------------------------------
//
//  Function name   :   Sum
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display count of character by using recursion .
//  Date            :   10/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

//while loop
int StrLen(char *str)
{
    int iCount  = 0;

    while(*str != '\0')
    {
        iCount++;
        str++;
    }

    return iCount;
}

//recursion
int Strlen(char *str)
{
    static int iCount  = 0;

    if(*str != '\0')
    {
        iCount++;
        str++;
        Strlen(str);
    }

    return iCount;
}

int main()
{
    int iRet = 0, iCnt = 0;
    char Arr[20];

    printf("Enter String:");
    scanf("%[^'\n']s",Arr);
    
    iRet = Strlen(Arr);

    printf("Length of String :%d",iRet);

    return EXIT_SUCCESS;
}