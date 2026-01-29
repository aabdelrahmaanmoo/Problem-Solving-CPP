/*
Problem:
Write a program that reads three marks from the user
and calculates the average of these marks.

Category:
Basics / Struct / Functions / Numbers

Approach:
Read three marks using a struct, calculate their average using a function,
then print the result.

Time Complexity:
O(1)

File:
010_average_of_three_marks.cpp
*/

#include <iostream>
using namespace std;

struct stMarks
{
    int Mark1;
    int Mark2;
    int Mark3;
};

stMarks ReadMarks()
{
    stMarks Marks;
    cout << "Enter Mark?" << endl;
    cin >> Marks.Mark1;

    cout << "Enter Mark?" << endl;
    cin >> Marks.Mark2;

    cout << "Enter Mark?" << endl;
    cin >> Marks.Mark3;

    return Marks;
}

float CalculateAverageMarks(stMarks Marks)
{
    float Average = (float)(Marks.Mark1 + Marks.Mark2 + Marks.Mark3) / 3;
    return (float)Average;
}

void PrintResult(stMarks Marks)
{
    cout << "The Average is " << (float)CalculateAverageMarks(Marks) << endl;
}

int main()
{
    PrintResult(ReadMarks());
    return 0;
}
