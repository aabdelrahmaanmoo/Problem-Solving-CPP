/*
Problem:
Write a program that reads a positive number
and checks whether it is a palindrome number.

Category:
Loops / Numbers / Functions

Approach:
Read a positive number from the user.
Reverse the number using digit extraction.
Compare the original number with the reversed number.
If they are equal, the number is a palindrome.

Time Complexity:
O(d) where d is the number of digits.

File:
Problem-Solving-02/010_Loops_Check_Palindrome_Number/main.cpp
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
    int Digit = 0;
    int ReversedNumber = 0;

    while (Number > 0)
    {
        Digit = Number % 10;
        ReversedNumber = ReversedNumber * 10 + Digit;
        Number /= 10;
    }

    return ReversedNumber;
}

bool IsPalindromeNumber(int OriginalNumber, int ReversedNumber)
{
    return (OriginalNumber == ReversedNumber);
}

void PrintPalindromeResult(bool IsPalindrome)
{
    if (IsPalindrome)
        cout << "Yes, it is a Palindrome number." << endl;
    else
        cout << "No, it is NOT a Palindrome number." << endl;
}

int main()
{
    int Number = ReadPositiveNumber();
    int Reversed = ReverseNumber(Number);

    PrintPalindromeResult(IsPalindromeNumber(Number, Reversed));
    return 0;
}