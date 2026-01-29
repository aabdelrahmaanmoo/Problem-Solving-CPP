/*
Problem:
Print the multiplication table from 1 to 10
in a formatted table layout.

Category:
Loops / Nested Loops / Functions / Formatting

Approach:
Print a header row containing numbers from 1 to 10.
Print a separator line.
Use nested loops to print the multiplication table,
where each row represents a multiplier.

Time Complexity:
O(n^2) where n = 10.

File:
Problem-Solving-02/001_Loops_Nested_Print_Multiplication_Table/main.cpp
*/

#include <iostream>
using namespace std;

void PrintHeader()
{
    cout << "\n\n\t\t\tMultiplication Table From 1 to 10\t\t\t\n"
         << endl;
    cout << "\t";
    for (int i = 1; i <= 10; i++)
        cout << i << "\t";
    cout << endl;
}

void PrintSeparator()
{
    cout << "____________________________________________________________________________________" << endl;
}

void PrintTable()
{
    for (int i = 1; i <= 10; i++)
    {
        cout << i << "\t\b\b\b|  ";
        for (int r = 1; r <= 10; r++)
            cout << i * r << "\t";
        cout << endl;
    }
}

int main()
{
    PrintHeader();
    PrintSeparator();
    PrintTable();
    return 0;
}
