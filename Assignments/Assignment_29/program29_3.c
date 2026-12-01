#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0
typedef int BOOL;


//---------------------------------------------------------------------------------
//
//  Function name   :   Check
//  Input           :   Integer, Integer
//  Output          :   None
//  Description     :   Perform display number is present or absent.
//  Date            :   29/11/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

BOOL Check(int Arr[],int iLength,int iNo)
{
    int iStart = 0, iEnd = 0, iCnt = 0;
    BOOL bFlag = FALSE;

    iStart = 0;
    iEnd = iLength - 1;
    while(iStart <= iEnd)
    {
        if((Arr[iStart] == iNo) || (Arr[iEnd] == iNo))
        {
            bFlag = TRUE;
            break;
        }

        iStart++;
        iEnd--;
    }
    return bFlag;
}


int main()
{
    int *ptr = 0;
    int iCnt = 0, iSize = 0, iValue = 0;
    BOOL bRet = FALSE;

    printf("Enter number of elements:");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate the memory.");
        return -1;
    }

    printf("Enter elements:");

    for(iCnt = 0; iCnt <= iSize - 1; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter frequent number:");
    scanf("%d",&iValue);

    bRet = Check(ptr,iSize,iValue);

    if(bRet == TRUE)
    {
        printf("%d is present",iValue);
    }
    else
    {
        printf("%d is absent. ",iValue);
    }

    free(ptr);


    return EXIT_SUCCESS;
}