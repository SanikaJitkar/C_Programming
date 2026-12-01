#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   CountEven
//  Input           :   Integer, Integer
//  Output          :   None
//  Description     :   Perform display count of Even number
//  Date            :   29/11/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

int CountEven(int Arr[],int iLength)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt <= iLength - 1; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iCount++;
        }
    }
    return iCount++;
}
int main()
{
    int *ptr = NULL;
    int iCnt = 0, iSize = 0,iRet = 0;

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

    iRet = CountEven(ptr,iSize);

    printf("Count of Even number:%d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}