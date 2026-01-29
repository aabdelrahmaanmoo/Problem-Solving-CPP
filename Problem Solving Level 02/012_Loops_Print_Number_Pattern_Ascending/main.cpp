/*
Problem:
Write a program that reads a positive number
and prints a number pattern in ascending order,
where each line contains the current number
repeated as many times as its value.

Category:
Loops / Nested Loops / Numbers

Approach:
Read a positive number from the user.
Use a for loop to iterate from 1 up to the given number.
For each value, use another for loop to print
the current number repeated the required number of times.

Time Complexity:
O(n^2)

File:
Problem-Solving-02/012_Loops_Print_Number_Pattern_Ascending/main.cpp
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
    for (int i = 1; i <= Number; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i;
        }
        cout << "\n";
    }
}

int main()
{
    PrintNumberPattern(ReadPositiveNumber());
    return 0;
}
