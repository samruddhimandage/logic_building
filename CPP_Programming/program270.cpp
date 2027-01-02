#include<iostream>
using namespace std;

// This is not functions overloading since we are not in any class 
// that is fucntion are naked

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
    cout<<Addition(10,11)<<"\n";            // this will call : int Addition(int No1 , int No2)

    cout<<Addition(10.3f,11.5f)<<"\n";     // this will call : float Addition(float No1 , float No2)

    cout<<Addition(10.57,11.87654)<<"\n";  // this will call : double Addition(double No1 , double No2)


    return EXIT_SUCCESS;
}