#include<stdio.h>
#include<stdlib.h>

int main()
{
    int No1 = 14;
    int No2 = 11;
    int Ans = 0;
    Ans = No1 & No2;

    printf("AND operation Ans is :%d\n",Ans);
  
    return EXIT_SUCCESS;
}

/*
output :
AND operation Ans is :10
*/

/*
No1 = 1110                         // 14
No2 = 1011  &                      // 11
-------------
      1010                         // 10
*/
