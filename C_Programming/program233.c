#include<stdio.h>
#include<stdlib.h>
#include<string.h>                    // header file that contains functions with in build logics

int main()
{   
    char Arr[20] = "Ganesh Pune";                      

    printf("%s\n",Arr);                            
    printf("Size of Array is :%d\n",sizeof(Arr));
    printf("Lenght of String is :%d\n",strlen(Arr));

    return EXIT_SUCCESS;
}

// size = 12 '\0' is considered          it gets the space
// length = 11 '\0' is not included     