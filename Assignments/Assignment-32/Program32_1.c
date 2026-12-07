///////////////////////////////////////////////////
//   
//  Function Name:  Display
//  Input        :  None
//  Output       :  Void
//  Description  :  Recursive function which displays 5 stars on screen.
//  Date         :  06/12/2026 
//  Author       :  Prajakta Tulshiram Sawant
//
///////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;  
    
    if(iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
        Display();                          
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}