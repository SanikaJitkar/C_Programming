#include<stdio.h>
#include<stdlib.h>
#define TRUE 0
#define FALSE 1
typedef int BOOL;

//---------------------------------------------------------------------------------
//
//  Function name   :   Difference
//  Input           :   Integer, Integer
//  Output          :   Integer
//  Description     :   Perform display difference between max and min number.
//  Date            :   1/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

int Difference(int Arr[], int iLength)
{
    int iCnt = 0, iMax = 0, iMin = 0;

    for(iCnt = 0, iMax = Arr[0],iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }

        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    return (iMax - iMin);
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

    iRet = Difference(ptr,iSize);

    printf("Difference of Maximum and minimum number is: %d",iRet);

    return EXIT_SUCCESS;
}