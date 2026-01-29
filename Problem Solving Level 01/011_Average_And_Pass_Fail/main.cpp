/*
Problem:
Write a program that reads three marks, calculates the average,
and determines whether the student has passed or failed based on the average.

Category:
Basics / Struct / Functions / Conditions / Enum

Approach:
Read three marks using a struct, calculate their average using float division,
then determine pass or fail using an enum based on the average value.

Time Complexity:
O(1)

File:
011_average_and_pass_fail.cpp
*/

#include <iostream>
using namespace std;

enum enPassFail
{
    Pass,
    Fail
};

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
    return Average;
}

enPassFail CheckPassFail(float Average)
{
    if (Average < 50)
        return enPassFail::Fail;
    else
        return enPassFail::Pass;
}

void PrintResult(stMarks Marks)
{
    cout << "The Average is " << CalculateAverageMarks(Marks) << endl;

    if (CheckPassFail(CalculateAverageMarks(Marks)) == enPassFail::Fail)
        cout << "You  FAIL!!!" << endl;
    else
        cout << "You PASSSSS!" << endl;
}

int main()
{
    PrintResult(ReadMarks());
    return 0;
}
