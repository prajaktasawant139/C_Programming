///////////////////////////////////////////////////
//   
//  Function Name:  Small
//  Input        :  String (Character Pointer)
//  Output       :  Integer
//  Description  :  Recursive function which accepts string from user and counts number of small characters.
//  Date         :  07/12/2026 
//  Author       :  Prajakta Tulshiram Sawant
//
///////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCnt = 0;

    if(str == NULL)
    {
        return 0;
    }

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCnt++;
        }
        str++;
        Small(str);
    }

    return iCnt;
}

int main()
{
    char arr[30];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^'\n']s", arr);

    iRet = Small(arr);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}
