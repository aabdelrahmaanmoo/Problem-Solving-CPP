/*
Problem:
Write a program that reads an integer number from the user
and prints half of this number.

Category:
Basics / Functions / Numbers

Approach:
Read a number from the user, calculate its half using a function,
then print the result in a formatted string.

Time Complexity:
O(1)

File:
007_half_of_number.cpp
*/

#include <iostream>
using namespace std;

int ReadNumber()
{
    int Num;
    cout << "Enter The Number: " << endl;
    cin >> Num;
    return Num;
}

float CalculateHalfOhNumber(int Num)
{
    return (float)Num / 2;
}

void PrintNumber(int Num)
{
    string Result = "Half Of " + to_string(Num) + " Is: " + to_string(CalculateHalfOhNumber(Num));
    cout << Result << endl;
}

int main()
{
    PrintNumber(ReadNumber());
    return 0;
}
