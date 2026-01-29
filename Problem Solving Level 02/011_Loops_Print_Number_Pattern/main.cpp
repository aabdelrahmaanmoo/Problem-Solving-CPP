/*
Problem:
Write a program that reads a positive number
and prints a number pattern where each line
contains the current number repeated a number of times
equal to its value, starting from the given number down to 1.

Category:
Loops / Nested Loops / Numbers

Approach:
Read a positive number from the user.
Use a while loop to decrease the number step by step.
For each value, use a for loop to print the number
repeated as many times as its value.

Time Complexity:
O(n^2)

File:
Problem-Solving-02/011_Loops_Print_Number_Pattern/main.cpp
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

void PrintNumberPattern(int Number)
{
    while (Number > 0)
    {
        for (int i = 0; i < Number; i++)
        {
            cout << Number;
        }
        cout << endl;
        Number--;
    }
}

int main()
{
    PrintNumberPattern(ReadPositiveNumber());
    return 0;
}
