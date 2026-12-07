///////////////////////////////////////////////////
//   
//  Function Name:  Display
//  Input        :  None
//  Output       :  Void
//  Description  :  Recursive function which displays numbers from 5 to 1 on screen.
//  Date         :  06/12/2026 
//  Author       :  Prajakta Tulshiram Sawant
//
///////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 5;  
    
    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display();                          
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}