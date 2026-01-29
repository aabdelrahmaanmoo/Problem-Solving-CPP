/*
Problem:
Write a program that reads a range of numbers and calculates
the sum of even numbers and the sum of odd numbers within this range.

Category:
Loops / Struct / Enum / Numbers

Approach:
Read a range (from, to) using a struct.
Use an enum to determine whether a number is even or odd.
Iterate through the range and accumulate the sum of even and odd numbers
separately, then print both results.

Time Complexity:
O(n)

File:
018_Loops_Enum_Struct_Sum_Even_And_Odd_In_Range/main.cpp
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

void PrintSumEven(stRange Range)
{
    int Sum = 0;
    cout << "Even Counters..." << endl;
    for (int Counter = Range.From; Counter <= Range.To; Counter++)
    {
        if (CheckIfEvenOrOdd(Counter) == enEvenOdd::Even)
            Sum = Sum + Counter;
    }
    cout << "Sum Of Even Numbers is " << Sum << endl;
}

void PrintSumOdd(stRange Range)
{
    int Sum = 0;
    cout << "Odd Counters..." << endl;
    for (int Counter = Range.From; Counter <= Range.To; Counter++)
    {
        if (CheckIfEvenOrOdd(Counter) == enEvenOdd::Odd)
            Sum = Sum + Counter;
    }
    cout << "Sum Of Odd Numbers is " << Sum << endl;
}

int main()
{
    stRange Range;
    ReadRange(Range);

    PrintSumEven(Range);
    PrintSumOdd(Range);

    return 0; 
}