/*
Problem:
Write a program that reads a number and prints the range
from 1 to that number using three different loop types:
while, do-while, and for.

Category:
Loops / Functions / Numbers

Approach:
Read a number from the user, then print numbers from 1 to N
using while loop, do-while loop, and for loop to compare their behavior.

Time Complexity:
O(n)

File:
015_Loops_Print_Range_Using_While_DoWhile_For/main.cpp
*/

#include <iostream>
using namespace std;

int ReadNumber()
{
    int Number;
    cout << "Enter Your Number: ";
    cin >> Number;

    return Number;
}

void PrintRangeFrom1_UsingWhile(int Number)
{
    int Counter = 0;
    cout << "Range Using While" << endl;
    while (Counter < Number)
    {
        Counter++;
        cout << Counter << endl;
    }
}

void PrintRangeFrom1_UsingDoWhile(int Number)
{
    int Counter = 0;
    cout << "Range Using Do While" << endl;
    do
    {
        Counter++;
        cout << Counter << endl;
    } while (Counter < Number);
}

void PrintRangeFrom1_UsingFor(int Number)
{
    cout << "Range Using For" << endl;
    for (int Counter = 1; Counter <= Number; Counter++)
    {
        cout << Counter << endl;
    }
}

int main()
{
    int Number = ReadNumber();

    PrintRangeFrom1_UsingWhile(Number);
    PrintRangeFrom1_UsingDoWhile(Number);
    PrintRangeFrom1_UsingFor(Number);
    return 0;
}
