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
    Arithmatic aobj(10,11);   // Object
    cout<<aobj.Addition()<<"\n";

    return EXIT_SUCCESS;
}