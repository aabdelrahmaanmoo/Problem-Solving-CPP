/*
Problem:
Write a program that reads a positive number
and prints its digits in the original order.

Category:
Loops / Numbers / Functions

Approach:
Read a positive number from the user.
Reverse the number using digit extraction.
Then print the digits of the reversed number one by one,
which results in printing the original number's digits in order.

Time Complexity:
O(d) where d is the number of digits.

File:
Problem-Solving-02/009_Loops_Print_Digits_In_Order/main.cpp
*/

#include <iostream>
using namespace std;

int ReadPositiveNumber()
{
    int Number;

    do
    {
        cout << "Enter The Number (must be > 0)" << endl;
        cin >> Number;

    } while (Number <= 0);

    return Number;
}

int ReverseNumber(int Number)
{
    int ReversedNumber = 0;
    int Digit = 0;

    while (Number > 0)
    {
        Digit = Number % 10;
        ReversedNumber = ReversedNumber * 10 + Digit;
        Number /= 10;
    }

    return ReversedNumber;
}

void PrintDigitsInOrder(int Number)
{
    int Digit = 0;

    while (Number > 0)
    {
        Digit = Number % 10;
        cout << Digit << endl;
        Number /= 10;
    }
}

int main()
{
    int Number = ReadPositiveNumber();
    int Reversed = ReverseNumber(Number);

    PrintDigitsInOrder(Reversed);
    return 0;
}
