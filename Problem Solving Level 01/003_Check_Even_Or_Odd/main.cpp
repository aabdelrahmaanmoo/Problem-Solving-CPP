/*
Problem:
Write a program that reads an integer number from the user and determines
whether the number is Even or Odd.

Category:
Basics / Conditions / Functions / Enum

Approach:
Read the number from the user, check its type using modulo operator,
and print whether it is Even or Odd using an enum for clarity.

Time Complexity:
O(1)

File:
003_check_even_or_odd.cpp
*/

#include <iostream>
using namespace std;

enum enNumberType
{
    Odd,
    Even
};

int ReadNumber()
{
    int Num;
    cout << "Enter a Number? " << endl;
    cin >> Num;
    return Num;
}

enNumberType CheckNumberType(int Num)
{
    int Result = Num % 2;
    if (Result == 0)
        return enNumberType::Even;
    else
        return enNumberType::Odd;
}

void PrintNumberType(enNumberType NumberType)
{
    if (NumberType == enNumberType::Even)
        cout << "\nNumber is Even\n";
    else
        cout << "\nNumber is Odd\n";
}

int main()
{
    PrintNumberType(CheckNumberType(ReadNumber()));
    return 0;
}
