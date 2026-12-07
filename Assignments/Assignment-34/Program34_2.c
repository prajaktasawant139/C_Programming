///////////////////////////////////////////////////
//   
//  Function Name:  Sum
//  Input        :  Integer
//  Output       :  Integer
//  Description  :  Recursive function which accepts number from user and returns summation of its digits.
//  Date         :  07/12/2026 
//  Author       :  Prajakta Tulshiram Sawant
//
///////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    static int iSum = 0;
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;
        Sum(iNo);
    }

    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Sum(iValue);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}
