
#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   Range
//  Input           :   Integer, Integer,Integer
//  Output          :   None
//  Description     :   Perform display number in the range.
//  Date            :   1/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

void Range(int Arr[],int iLength,int iStart, int iEnd)
{
    int iCnt = 0; 

    for(iCnt = 0; iCnt < iEnd; iCnt++)
    {
        if((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d\t",Arr[iCnt]);
        } 
        
    }

}
int main()
{
    int iCnt = 0, iSize = 0,iValue1 = 0,iValue2 = 0, iRet = 0;
    int *ptr = NULL;


    printf("Enter number of elements:");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Error: Unable to allocate the memory.");
        return -1;
    }

    printf("Enter start number:");
    scanf("%d",&iValue1);

    printf("Enter end number:");
    scanf("%d",&iValue2);

    printf("Enter element:");
    
    for(iCnt = 0; iCnt <= iSize -1; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }


    Range(ptr,iSize,iValue1,iValue2);


    free(ptr);


    return EXIT_SUCCESS;
}