#include<stdio.h>
#include<stdlib.h>

int main()
{   
    char Arr[100] ={'G','a','n','e','s','h','\0','P','u','n','e'};    

    printf("%s\n",Arr);                            
    printf("Size of Array is :%d\n",sizeof(Arr));

    return EXIT_SUCCESS;
}

/*
Ganesh
Size of Array is :10
*/

// Because of "\0" the string ends there 
// pune will have space but the % s indicates that the string is end