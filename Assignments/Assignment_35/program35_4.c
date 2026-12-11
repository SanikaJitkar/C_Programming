#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Min
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Perform display minimum digit from number by using recursion .
//  Date            :   11/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

//while loop
int Minimum(int iNo)
{
    int iDigit = 0, iMin = 0; 

    iDigit = 0;
    iMin = iDigit;
    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit > iMin)
        {
            iMin = iDigit;
        }
        iNo = iNo / 10;
    }

    return iMin; 

}

//recursion
int Min(int iNo)
{
    int iDigit = 0;
    
    static int iMin = 9;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < iMin)
        {
            iMin = iDigit;
        }
        iNo = iNo / 10;

        Min(iNo);
    }

    return iMin; 

}

int main()
{

    int iValue = 0, iRet = 0;
   
    printf("Enter number of elements:\n");
    scanf("%d",&iValue);

    iRet = Min(iValue);

   printf("Minimum number:%d",iRet);

    return EXIT_SUCCESS;

}