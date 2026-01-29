/*
Problem:
Write a program that reads a positive number
and prints the reverse of that number.

Category:
Loops / Numbers / Functions

Approach:
Read a positive number from the user.
Use a while loop to extract each digit using modulo 10.
Build the reversed number by multiplying the current result by 10
and adding the extracted digit.
Finally, print the reversed number.

Time Complexity:
O(d) where d is the number of digits.

File:
Problem-Solving-02/006_Loops_Reverse_Number/main.cpp
*/

#include <iostream>
using namespace std;

int ReadNumber()
{
    int Number;

    do
    {
        cout << "Enter The Number (must be > 0)" << endl;
        cin >> Number;

    } while (Number <= 0);

    return Number;
}

void PrintResult(int Number)
{
    int Remainder = 0;
    int Number2 = 0;

    while (Number > 0)
    {
        Remainder = Number % 10;
        Number2 = Number2 * 10 + Remainder;
        Number = Number / 10;
    }

    cout << Number2 << endl;
}

int main()
{
    PrintResult(ReadNumber());
    return 0;
}
