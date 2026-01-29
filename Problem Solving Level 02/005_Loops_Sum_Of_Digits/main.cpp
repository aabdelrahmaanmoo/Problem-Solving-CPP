/*
Problem:
Write a program that reads a positive number
and calculates the sum of its digits.

Category:
Loops / Numbers / Functions

Approach:
Read a positive number from the user.
Use a while loop to extract each digit using modulo 10.
Add each digit to a running sum and remove it from the number
using division by 10.
Finally, print the sum of the digits.

Time Complexity:
O(d) where d is the number of digits.

File:
Problem-Solving-02/005_Loops_Sum_Of_Digits/main.cpp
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
    int Sum = 0;
    while (Number > 0)
    {
        Sum = Sum + (Number % 10);
        Number = Number / 10;
    }
    cout << Sum << endl;
}

int main()
{
    PrintResult(ReadNumber());
    return 0;
}
