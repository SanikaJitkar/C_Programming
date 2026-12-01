#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Frequency
//  Input           :   Integer, Integer
//  Output          :   None
//  Description     :   Perform display frequency betwwn even and odd number
//  Date            :   29/11/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

int Frequency(int Arr[],int iLength)
{
    int iCnt = 0,iEvenCount = 0, iOddCount = 0;

    for(iCnt = 0; iCnt <= iLength - 1; iCnt++)
    {
        if((Arr[iCnt] % 2 ) == 0)
        {
            iEvenCount++;
        }
        else
        {
            iOddCount++;
        }
    }
    return iEvenCount - iOddCount;
}
int main()
{
    int *ptr = 0;
    int iCnt = 0, iSize = 0, iRet = 0;
    
    printf("Enter number of elements:");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate the memory.");
        return -1;
    }

    printf("Enter element:");
    for(iCnt = 0; iCnt <= iSize - 1; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Frequency(ptr,iSize);

    printf("Frequency of Even number and odd number:%d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}