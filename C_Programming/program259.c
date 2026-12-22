#include<stdio.h>
#include<stdlib.h>

int CountDigitX(char *str)
{
    int iCountX =0;

    while(*str != '\0')
    {
        if((*str >= '0' ) && (*str <= '9'))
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

    iRet = CountDigitX(Arr);
    printf("Number of Digits are :%d\n",iRet);

    return EXIT_SUCCESS;
}


// here digits are NOT number 
// it is string which includes numbers