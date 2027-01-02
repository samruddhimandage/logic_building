#include<iostream>
using namespace std;

class Arithmatic                   // Class
{
    public:
    int No1;
    int No2;

    Arithmatic(int A , int B)    // Parameterized Constructor
    {
        No1 = A;
        No2 = B;
    }

    int Addition()             // Function
    {
        int Ans ;
        Ans = No1 + No2;

        return Ans;
    }
};

int main()
{
    Arithmatic aobj1(10,11);   // Object 1
    Arithmatic aobj2(20,21);   // Object 2

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";

    return EXIT_SUCCESS;
}