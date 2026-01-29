/*
Problem:
Write a program that reads a positive number
and prints each digit of the number starting from the last digit.

Category:
Loops / Numbers / Functions

Approach:
Read a positive number from the user.
Use a while loop to extract digits using modulo 10.
Print each digit and remove it from the number using division by 10.

Time Complexity:
O(d) where d is the number of digits.

File:
Problem-Solving-02/004_Loops_Print_Digits_Of_Number/main.cpp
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
    int Remainder;
    while (Number > 0)
    {
        Remainder = Number % 10;
        cout << Remainder << endl;
        Number = Number / 10;
    }
}

int main()
{
    PrintResult(ReadNumber());
    return 0;
}
