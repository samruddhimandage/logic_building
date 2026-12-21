#include<stdio.h>
#include<stdlib.h>

int CountX(char *str)
{
    int iCountX =0;

    while(*str != '\0')
    {
        if(*str =='a')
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

    iRet =CountX(Arr);
    printf("Occurancy of character a is :%d\n",iRet);

    return EXIT_SUCCESS;
}
