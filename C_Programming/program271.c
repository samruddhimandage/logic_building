#include<stdio.h>
#include<stdlib.h>
// since c do not provide generic programming therefore the confict occurs since 
// redefination of functions is not allow in c which is allowed in c++

double Addition(double No1 , double No2)
{
    double Ans;                                   
    Ans = No1 + No2;
    return Ans;

}

float Addition(float No1 , float No2)
{
    float Ans;                                   
    Ans = No1 + No2;
    return Ans;

}

int Addition(int No1 , int No2)
{
    int Ans;                                  
    Ans = No1 + No2;
    return Ans;

}


int main()
{
    

    return EXIT_SUCCESS;
}