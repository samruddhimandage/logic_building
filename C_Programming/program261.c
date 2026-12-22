#include<stdio.h>
#include<stdlib.h>

void CountFrequency(char *str)
{
    int iCountSmall =0 , iCountCapital = 0 , iCountDigit = 0;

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

        else //issue    i.e with digit it is also reseving the special characters
        {
            iCountDigit++;
        }
        
        str++;
    
    }

printf("Number of Small letters are :%d\n",iCountSmall);

printf("Number of Capital letters are :%d\n",iCountCapital);

printf("Number of digits are :%d\n",iCountDigit);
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


