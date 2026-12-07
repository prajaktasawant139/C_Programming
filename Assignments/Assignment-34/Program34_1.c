///////////////////////////////////////////////////
//   
//  Function Name:  Display
//  Input        :  Integer
//  Output       :  Void
//  Description  :  Recursive function which accepts number from user and displays numbers in reverse alternating with star.
//  Date         :  07/12/2026 
//  Author       :  Prajakta Tulshiram Sawant
//
///////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo >= 1)
    {
        printf("%d\t*\t", iNo);
        iNo--;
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
