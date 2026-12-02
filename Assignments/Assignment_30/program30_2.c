#include<stdio.h>
#include<stdlib.h>

//---------------------------------------------------------------------------------
//
//  Function name   :   FirstOcc
//  Input           :   Integer, Integer,Integer
//  Output          :   Boolean
//  Description     :   Perform display index of first similar number.
//  Date            :   1/12/2026
//  Author          :   Sanika Sunil Jitkar
//
//---------------------------------------------------------------------------------

int FirstOcc(int Arr[],int iLength,int iNo)
{
    int iCnt = 0; 

    for(iCnt = 0; iCnt <= iLength - 1; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return iCnt;
        }
    }
    return -1;
}
int main()
{
    int iCnt = 0, iSize = 0,iValue = 0, iRet = 0;
    int *ptr = NULL;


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

    iRet = FirstOcc(ptr,iSize,iValue);

    if(iRet == -1)
    {
        printf("There is no such element.");
    }
    else
    {
        printf("First occurence of number is : %d",iRet);
    }

    free(ptr);


    return EXIT_SUCCESS;
}