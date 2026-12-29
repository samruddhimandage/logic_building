#include<stdio.h>
#include<stdlib.h>

int main()
{
    char Arr[50] = {'\0'} ;

    printf("Enter String :\n");
    scanf("%[^'\n']s",Arr);                                     // regular expression

    printf("Entered String is :%s",Arr);

    return EXIT_SUCCESS;
}