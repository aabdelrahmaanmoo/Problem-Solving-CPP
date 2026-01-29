/*
Problem:
Write a program that reads a range of numbers and prints
all even numbers and all odd numbers within this range.

Category:
Loops / Struct / Enum / Numbers

Approach:
Read a range (from, to) using a struct.
Use an enum to determine whether a number is even or odd.
Print even numbers and odd numbers separately using for loops.

Time Complexity:
O(n)

File:
017_Loops_Enum_Struct_Print_Even_And_Odd_In_Range/main.cpp
*/

#include <iostream>
using namespace std;

struct stRange
{
    int From;
    int To;
};

enum enEvenOdd
{
    Even,
    Odd
};

enEvenOdd CheckIfEvenOrOdd(int Number)
{
    if (Number % 2 == 0)
        return enEvenOdd::Even;
    else
        return enEvenOdd::Odd;
}

stRange ReadRange(stRange &Range)
{
    cout << "Start From: ";
    cin >> Range.From;

    cout << "End To: ";
    cin >> Range.To;

    return Range;
}

void PrintRange_Even(stRange Range)
{
    cout << "Even Counters..." << endl;
    for (int Counter = Range.From; Counter <= Range.To; Counter++)
    {
        if (CheckIfEvenOrOdd(Counter) == enEvenOdd::Even)
            cout << Counter << endl;
    }
}

void PrintRange_Odd(stRange Range)
{
    cout << "Odd Counters..." << endl;
    for (int Counter = Range.From; Counter <= Range.To; Counter++)
    {
        if (CheckIfEvenOrOdd(Counter) == enEvenOdd::Odd)
            cout << Counter << endl;
    }
}

int main()
{
    stRange Range;
    ReadRange(Range);

    PrintRange_Even(Range);
    PrintRange_Odd(Range);

    return 0;
}
