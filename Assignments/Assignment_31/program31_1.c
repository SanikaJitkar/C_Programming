#include<stdio.h>
#include<stdlib.h>
#define TRUE 0
#define FALSE 1
typedef int BOOL;

//---------------------------------------------------------------------------------
//
//  Function name   :   Maximum
//  Input           :   Integer, Integer
//  Output          :   Integer
//  Description     :   Perform display maximum number.
//  Date            :   1/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

int Maximum(int Arr[], int iLength)
{
    int iCnt = 0, iMax = 0;

    for(iCnt = 0, iMax = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }
    return iMax;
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

    iRet = Maximum(ptr,iSize);

    printf("Maximum number is: %d",iRet);

    return EXIT_SUCCESS;
}