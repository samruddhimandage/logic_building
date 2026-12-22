#include<stdio.h>
#include<stdlib.h>

int CountSmallX(char *str)
{
    int iCountX =0;

    while(*str != '\0')
    {
        if((*str >= 97 ) && (*str <= 122))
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

    iRet = CountSmallX(Arr);
    printf("Number of a to z i.e Small Letters are :%d\n",iRet);

    return EXIT_SUCCESS;
}
