///////////////////////////////////////////////////
//   
//  Function Name:  Strlen
//  Input        :  String (Character Pointer)
//  Output       :  Integer
//  Description  :  Recursive function which accepts string from user and counts number of characters.
//  Date         :  07/12/2026 
//  Author       :  Prajakta Tulshiram Sawant
//
///////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCnt = 0;

    if(str == NULL)
    {
        return 0;
    }

    if(*str != '\0')
    {
        iCnt++;
        str++;
        Strlen(str);
    }

    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : ");
    scanf("%s", arr);

    iRet = Strlen(arr);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}
