////////////////////////////////////////////////////
//   
//  Function Name:  Mult
//  Input        :  Integer
//  Output       :  Integer
//  Description  :  Recursive function which accepts number from user and returns product of its digits.
//  Date         :  07/12/2026 
//  Author       :  Prajakta Tulshiram Sawant
//
////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    static int iMult = 1;
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iMult = iMult * iDigit;
        iNo = iNo / 10;
        Mult(iNo);
    }

    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}
