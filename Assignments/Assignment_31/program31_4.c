#include<stdio.h>
#include<stdlib.h>
#define TRUE 0
#define FALSE 1
typedef int BOOL;

//---------------------------------------------------------------------------------
//
//  Function name   :   Digit
//  Input           :   Integer, Integer
//  Output          :   None
//  Description     :   Perform display 3 digit number.
//  Date            :   1/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

void Digits(int Arr[], int iLength)
{
    int iCnt = 0, iDigit = 0, iCount = 0,iTemp = 0;

    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iTemp = Arr[iCnt];
        iCount = 0;
        while(Arr[iCnt] != 0 )
        {
            iDigit = Arr[iCnt] % 10;
            iCount++;
            Arr[iCnt] = Arr[iCnt] / 10;
        }

        if((iCount > 2) && (iCount < 4))
        {
            printf("%d\t",iTemp);        
        }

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

    Digits(ptr,iSize);

    return EXIT_SUCCESS;
}