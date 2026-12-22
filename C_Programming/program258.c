#include<stdio.h>
#include<stdlib.h>

int CountCapitalX(char *str)
{
    int iCountX =0;

    while(*str != '\0')
    {
        if((*str >= 'A' ) && (*str <= 'Z'))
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

    iRet = CountCapitalX(Arr);
    printf("Number of A to Z i.e Capital Letters are :%d\n",iRet);

    return EXIT_SUCCESS;
}
