#include<stdio.h>
#include<stdlib.h>

int CountSpacialX(char *str)
{
    int iCountX =0;

    while(*str != '\0')
    {
        if((*str == '$' ) || (*str == '#') || (*str == '@') || (*str == '%') || 
        (*str == ')') || (*str == '&') || (*str == '^') || (*str == '*'))
        {
            iCountX++;
        }
        str++;
    }
    return iCountX;
}

int main()
{
    char Arr[100] = {'\0'};
    int iRet =0;

    printf("Enter the String :\n");
    scanf("%[^'\n']s",Arr);

    iRet = CountSpacialX(Arr);
    printf("Number of Spacial Symbols are :%d\n",iRet);

    return EXIT_SUCCESS;
}


// here digits are NOT number 
// it is string which includes numbers