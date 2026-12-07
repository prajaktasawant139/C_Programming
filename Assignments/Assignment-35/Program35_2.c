///////////////////////////////////////////////////
//   
//  Function Name:  Max
//  Input        :  Integer
//  Output       :  Integer
//  Description  :  Recursive function which accepts number from user and returns largest digit.
//  Date         :  07/12/2026 
//  Author       :  Prajakta Tulshiram Sawant
//
///////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
    static int iMax = 0;
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit > iMax)
        {
            iMax = iDigit;
        }
        iNo = iNo / 10;
        Max(iNo);
    }

    return iMax;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}
