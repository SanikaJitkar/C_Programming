#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Max
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display maximum digit from number by using recursion .
//  Date            :   11/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

//while loop
int Maximum(int iNo)
{
    int iDigit = 0, iMax = 0; 

    iDigit = 0;
    iMax = iDigit;
    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }
        iNo = iNo / 10;
    }

    return iMax; 

}

//recursion
int Max(int iNo)
{
    int iDigit = 0;
    
    static int iMax = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }
        iNo = iNo / 10;

        Max(iNo);
    }

    return iMax; 

}

int main()
{

    int iValue = 0, iRet = 0;
   
    printf("Enter number of elements:\n");
    scanf("%d",&iValue);

    iRet = Max(iValue);

   printf("Maximum number:%d",iRet);

    return EXIT_SUCCESS;

}