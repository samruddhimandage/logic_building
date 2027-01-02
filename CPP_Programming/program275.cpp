#include<iostream>
using namespace std;

class Arithmatic                   // Class
{
    public:
    float No1;
    float No2;

    Arithmatic(float A , float B)    // Parameterized Constructor
    {
        No1 = A;
        No2 = B;
    }

    float Addition()             // Function
    {
        float Ans ;
        Ans = No1 + No2;

        return Ans;
    }
};

int main()
{
    Arithmatic aobj1(10.34,113.4);   // Object 1
    Arithmatic aobj2(2.0,21.4);   // Object 2

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";

    return EXIT_SUCCESS;
}