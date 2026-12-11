#include<stdio.h>
#include<stdlib.h>
//---------------------------------------------------------------------------------
//
//  Function name   :   Fact
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display factorial by using recursion .
//  Date            :   10/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------
//while loop
int FactNo(int iNo)
{
    int iCnt = 0, iFact = 0;

    iFact = 1;
    while(iNo != 0)
    {
       iFact = iFact * iNo;
       iNo--; 
    }
    return iFact;
}

//recursion
int Fact(int iNo)
{
    int iCnt = 0;

    static int iFact = 1;
    if(iNo != 0)
    {
       iFact = iFact * iNo;
       iNo--; 
       Fact(iNo);
    }
    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number:");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("Factorial:%d",iRet);

    return EXIT_SUCCESS;
}