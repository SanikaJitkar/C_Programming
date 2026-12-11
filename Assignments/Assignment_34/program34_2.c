#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Sum
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display sum of digit by using recursion .
//  Date            :   10/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

//while loop
int SumofDigit(int iNo)
{
    int iDigit = 0,iSum = 0;
    
    iDigit = 0;
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;
    }

    return iSum;

}

//recursion
int Sum(int iNo)
{
    int iSum = 0;
    
    static int iDigit = 0;
    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;

        Sum(iNo);
    }

    return iSum;

}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number:");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}