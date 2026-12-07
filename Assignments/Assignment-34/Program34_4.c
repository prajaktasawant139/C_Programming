///////////////////////////////////////////////////
//   
//  Function Name:  Fact
//  Input        :  Integer
//  Output       :  Integer
//  Description  :  Recursive function which accepts number from user and returns its factorial.
//  Date         :  07/12/2026 
//  Author       :  Prajakta Tulshiram Sawant
//
///////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    static int iMult = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo >= 1)
    {
        iMult = iMult * iNo;
        iNo--;
        Fact(iNo);
    }

    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}
