#include<stdio.h>
#include<stdlib.h>

void CountFrequency(char *str)
{
    int iCountSmall =0 , iCountCapital = 0 , iCountDigit = 0 , iSpecial =0;

    while(*str != '\0')
    {
        if(*str >='a' && *str <= 'z' )
        {
            iCountSmall++;
        }

        else if(*str >='A' && *str <= 'Z' )
        {
            iCountCapital++;
        }

        else if(*str >='0' && *str <= '9' )
        {
            iCountDigit++;
        }
        else
        {
            iSpecial++;
        }
        
        str++;
    
    }

printf("Number of Small letters are :%d\n",iCountSmall);

printf("Number of Capital letters are :%d\n",iCountCapital);

printf("Number of digits are :%d\n",iCountDigit);

printf("Number of special variables are :%d\n",iSpecial);

}

int main()
{
    char Arr[100] = {'\0'};
    int iRet =0;

    printf("Enter the String :\n");
    scanf("%[^'\n']s",Arr);

    CountFrequency(Arr);

    return EXIT_SUCCESS;
}


