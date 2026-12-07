///////////////////////////////////////////////////
//   
//  Function Name:  Display
//  Input        :  None
//  Output       :  Void
//  Description  :  Recursive function which displays alphabets from A to F on screen.
//  Date         :  06/12/2026 
//  Author       :  Prajakta Tulshiram Sawant
//
///////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char ch = 'A';  
    
     if(ch <= 'F')
    {
        printf("%c\t", ch);
        ch++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}