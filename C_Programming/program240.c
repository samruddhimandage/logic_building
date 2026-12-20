#include<stdio.h>
#include<stdlib.h>

void Display(char str[])
{
    printf("%s\n",str);
}

int main()
{
    char Arr[]="Ganesh";

    Display(Arr);                        // call by ADDRESS
    
    return EXIT_SUCCESS;
}


// functions can be call by 3 method : value , address , 
// in case of  Array we can not call by value