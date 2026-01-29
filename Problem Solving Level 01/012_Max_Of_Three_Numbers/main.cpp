/*
Problem:
Write a program that reads three integer numbers
and prints the maximum number among them.

Category:
Basics / Functions / Conditions / Numbers

Approach:
Read three numbers using reference parameters,
compare them using conditional statements,
then print the maximum value.

Time Complexity:
O(1)

File:
012_Max_Of_Three_Numbers/main.cpp
*/

#include <iostream>
using namespace std;

void ReadNumbers(int &A, int &B, int &C)
{
    cout << "Enter Number :" << endl;
    cin >> A;
    cout << "Enter Number :" << endl;
    cin >> B;
    cout << "Enter Number :" << endl;
    cin >> C;
}

int MaxNumber(int A, int B, int C)
{
    if (A > B)
        if (A > C)
            return A;
        else
            return C;
    else if (B > C)
        return B;
    else
        return C;
}

void PrintResult(int Max)
{
    cout << "Max Number Is: " << Max << endl;
}

int main()
{
    int A, B, C;
    ReadNumbers(A, B, C);
    PrintResult(MaxNumber(A, B, C));
    return 0;
}