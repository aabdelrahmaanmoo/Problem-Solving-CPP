/*
Problem:
Write a program that reads a positive number
and counts how many times each digit (0 to 9)
appears in the number.

Category:
Loops / Numbers / Functions

Approach:
Read a positive number from the user.
For each digit from 0 to 9:
- Count how many times it appears in the number
  using digit extraction with modulo 10.
- Print the digit and its frequency if it appears
  at least once.

Time Complexity:
O(10 * d) ≈ O(d), where d is the number of digits.

File:
Problem-Solving-02/008_Loops_Count_All_Digits_Frequency/main.cpp
*/

#include <iostream>
using namespace std;

int ReadPositiveNumber()
{
    int Number;

    do
    {
        cout << "Enter the number (must be > 0):" << endl;
        cin >> Number;

    } while (Number <= 0);

    return Number;
}

int CountDigitFrequency(int Number, int Digit)
{
    int Count = 0;

    while (Number > 0)
    {
        if (Number % 10 == Digit)
            Count++;

        Number /= 10;
    }

    return Count;
}

void PrintDigitsFrequency(int Number)
{
    for (int Digit = 0; Digit <= 9; Digit++)
    {
        int Frequency = CountDigitFrequency(Number, Digit);

        if (Frequency > 0)
        {
            cout << "Digit " << Digit
                 << " appears " << Frequency
                 << " times" << endl;
        }
    }
}

int main()
{
    PrintDigitsFrequency(ReadPositiveNumber());
    return 0;
}
