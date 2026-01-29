/*
Problem:
Write a program that reads a student's mark and determines
whether the student has passed or failed.

Category:
Basics / Conditions / Functions / Enum

Approach:
Read the mark from the user, check if it is less than 50 to determine
pass or fail using an enum, then print the result.

Time Complexity:
O(1)

File:
008_pass_or_fail.cpp
*/

#include <iostream>
using namespace std;

enum enPassFail
{
    Pass,
    Fail
};

int ReadMark()
{
    int Mark;
    cout << "Enter Your Mark" << endl;
    cin >> Mark;
    return Mark;
}

enPassFail CheckMark(int Mark)
{
    if (Mark < 50)
        return enPassFail::Fail;
    else
        return enPassFail::Pass;
}

void PrintResult(int Mark)
{
    if (CheckMark(Mark) == enPassFail::Pass)
        cout << "Your Mark is " << Mark << " and You Are  PASS!" << endl;
    else
        cout << "Your Mark is " << Mark << " and You Are  FAIL!" << endl;
}

int main()
{
    PrintResult(ReadMark());
    return 0;
}
