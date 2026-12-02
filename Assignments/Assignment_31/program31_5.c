#include<stdio.h>
#include<stdlib.h>
#define TRUE 0
#define FALSE 1
typedef int BOOL;

//---------------------------------------------------------------------------------
//
//  Function name   :   DigitSum
//  Input           :   Integer, Integer
//  Output          :   None
//  Description     :   Perform display summation of number digits. 
//  Date            :   1/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0, iDigit = 0, iCount = 0,iSum = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = 0;
        while(Arr[iCnt] != 0 )
        {
            iDigit = Arr[iCnt] % 10;
            iSum = iSum + iDigit;
            Arr[iCnt] = Arr[iCnt] / 10;
        }

        printf("%d\t",iSum);
    }

    

      
}

int main()
{
    int iCnt = 0, iSize = 0,iRet = 0;
    int *ptr = NULL;

    printf("Enter number of elements:");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Error : Unable to allocate the memory.");
        return -1;
    }

    printf("Enter element:");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    DigitsSum(ptr,iSize);

    return EXIT_SUCCESS;
}