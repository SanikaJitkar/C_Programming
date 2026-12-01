#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Difference
//  Input           :   Integer, Integer
//  Output          :   None
//  Description     :   Perform display difference between even and odd number
//  Date            :   29/11/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

int Difference(int Arr[],int iLength)
{
    int iCnt = 0, iEven = 0,iOdd = 0 ;

    for(iCnt = 0; iCnt <= iLength-1 ; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEven = iEven + Arr[iCnt];
        }
        else
        {
            iOdd = iOdd + Arr[iCnt];
        }
    }
    return iEven - iOdd;

}
int main()
{
    int *ptr = NULL;
    int iSize = 0, iLength = 0, iCnt = 0, iRet = 0;

    printf("Enter Number of elements:");
    scanf("%d",&iSize);

    ptr = (int *) malloc(iSize * sizeof(int));
    
    if(ptr == NULL)
    {
        printf("Unable to allocate memory.");
        return -1;
    }

    printf("Enter %d elements: ",iSize);
    for(iCnt = 0; iCnt <= iSize-1 ; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Difference(ptr,iSize);

    printf("Result is : %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}
