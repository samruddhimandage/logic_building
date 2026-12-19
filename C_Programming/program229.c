#include<stdio.h>
#include<stdlib.h>

int main()
{   
    char Arr[10] ={'G','a','n','e','s','h'};    // lenght of string is = 7 
                                                // '\0' is ethically complusory not syntactically

    printf("%s\n",Arr);                            // %s for string
    printf("Size of Array is :%d\n",sizeof(Arr));

    return EXIT_SUCCESS;
}

/*
Ganesh
Size of Array is :10
*/