#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Reverse
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display reverse number by using recursion .
//  Date            :   11/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

//while loop
int ReverseNo(int iNo)
{
    int iDigit = 0;
    int iRev = 0;
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = iRev * 10 + iDigit;
        iNo = iNo / 10;
    }
    return iRev;
}

//recursion 
int Reverse(int iNo)
{
    int iDigit = 0;

    static int iRev = 0;
    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = iRev * 10 + iDigit;
        iNo = iNo / 10;
        Reverse(iNo);
    }
    return iRev;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number:");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("Reverse number:%d",iRet);

    return EXIT_SUCCESS;
}