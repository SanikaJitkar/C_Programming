#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Frequency
//  Input           :   Integer, Integer
//  Output          :   None
//  Description     :   Perform display count of similar number
//  Date            :   29/11/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

int Frequency(int Arr[], int iLength,int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt <= iLength - 1; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount;

}
int main()
{
    int *ptr = NULL;
    int iCnt = 0, iSize = 0, iRet = 0, iValue = 0;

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

    printf("Enter frequent number:");
    scanf("%d",&iValue);

    iRet = Frequency(ptr,iSize,iValue);

    printf("Frequency of number:%d",iRet);

    return EXIT_SUCCESS;
}