#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define TRUE 1
#define FALSE 0
typedef int BOOL; 

//---------------------------------------------------------------------------------
//
//  Function name   :   Check
//  Input           :   Integer, Integer,Integer
//  Output          :   Boolean
//  Description     :   Perform display number is present or absent.
//  Date            :   1/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

BOOL Check(int Arr[],int iLength,int iNo)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt <= iLength - 1; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = TRUE;
        }
    }
    return bFlag;
}
int main()
{
    int iCnt = 0, iSize = 0,iValue = 0;
    int *ptr = NULL;
    BOOL bRet = FALSE;

    printf("Enter number of elements:");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Error: Unable to allocate the memory.");
        return -1;
    }

    printf("Enter element:");
    
    for(iCnt = 0; iCnt <= iSize -1; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter number:");
    scanf("%d",&iValue);

    bRet = Check(ptr,iSize,iValue);

    if(bRet == TRUE)
    {
        printf("Number is present.");
    }
    else
    {
        printf("Number is absent.");
    }

    free(ptr);


    return EXIT_SUCCESS;
}