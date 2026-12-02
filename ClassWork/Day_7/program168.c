#include<stdio.h>
#include<stdlib.h>

float AverageDigits(int iNo)
{
    int iDigit = 0;
    int iCount = 0;
    int iSum = 0;
    float fAvg = 0.0f;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iCount++;
        iSum = iSum + iDigit;
        fAvg = iSum/iCount;
        iNo = iNo/10;

    }
    return fAvg;
}

int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter Number:\n");
    scanf("%d",&iValue);

    fRet = AverageDigits(iValue);

    printf("Average of digits:%f\n",fRet);

    return EXIT_SUCCESS;
}