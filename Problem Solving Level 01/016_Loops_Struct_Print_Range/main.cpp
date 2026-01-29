/*
Problem:
Write a program that reads a start and end number
and prints all numbers within this range.

Category:
Loops / Struct / Numbers

Approach:
Read a range (from, to) using a struct,
then iterate through the range using a for loop
and print each number.

Time Complexity:
O(n)

File:
016_Loops_Struct_Print_Range/main.cpp
*/

#include <iostream>
using namespace std;

struct stRange
{
    int From;
    int To;
};

stRange ReadRange()
{
    stRange Range;

    cout << "Start From: ";
    cin >> Range.From;

    cout << "End To: ";
    cin >> Range.To;

    return Range;
}

void PrintRange(stRange Range)
{
    cout << "Counters..." << endl;
    for (int Counter = Range.From; Counter <= Range.To; Counter++)
    {
        cout << Counter << endl;
    }
}

int main()
{
    PrintRange(ReadRange());
    return 0;
}
