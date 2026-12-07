///////////////////////////////////////////////////
//   
//  Function Name:  Display
//  Input        :  Integer
//  Output       :  Void
//  Description  :  Recursive function which accepts number from user and displays that many lowercase alphabets starting from a.
//  Date         :  06/12/2026 
//  Author       :  Prajakta Tulshiram Sawant
//
///////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;
    static char ch = 'a';

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iCnt <= iNo)
    {
        printf("%c\t", ch);
        ch++;
        iCnt++;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}
