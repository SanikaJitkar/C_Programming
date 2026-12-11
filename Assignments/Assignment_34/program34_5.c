#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Mul
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display multiplication of digit by using recursion .
//  Date            :   10/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

//while loop
int MulofDigit(int iNo)
{
    int iDigit = 0,iMul = 1;
    
    iDigit = 0;
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iMul = iMul * iDigit;
        iNo = iNo / 10;
    }

    return iMul;

}

//recursion
int Mul(int iNo)
{
    static int iMul = 1;
    static int iDigit = 0;
    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iMul = iMul * iDigit;
        iNo = iNo / 10;

        Mul(iNo);
    }

    return iMul;

}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number:");
    scanf("%d",&iValue);

    iRet = Mul(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}