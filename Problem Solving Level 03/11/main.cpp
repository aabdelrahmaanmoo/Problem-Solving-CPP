#include <iostream>
using namespace std;

void PrintFibonacciUsingLoop(int Number)
{
    int FBN = 0;
    int Pref1 = 0;
    int Pref2 = 1;

    cout << "1 ";
    for (int i = 0; i < Number; i++)
    {
        FBN = Pref1 + Pref2;
        cout << FBN << " ";
        Pref1 = Pref2;
        Pref2 = FBN;
    }
}

int main()
{
    PrintFibonacciUsingLoop(20);
}