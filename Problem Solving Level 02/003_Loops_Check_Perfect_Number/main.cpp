/*
Problem:
Write a program that reads a positive number and determines
whether it is a perfect number or not.

Category:
Loops / Validation / Enum / Numbers

Approach:
Read a positive number from the user.
Calculate the sum of all proper divisors of the number
(divisors excluding the number itself).
If the sum equals the number, it is a perfect number;
otherwise, it is not.

Time Complexity:
O(n)

File:
Problem-Solving-02/003_Loops_Check_Perfect_Number/main.cpp
*/

#include <iostream>
using namespace std;

enum enPerfectOrNot
{
    Perfect,
    NotPerfect
};

int ReadNumber()
{
    int Number;

    do
    {
        cout << "Enter The Number (must be > 0)" << endl;
        cin >> Number;

    } while (Number <= 0);

    return Number;
}

enPerfectOrNot CheckPerfectOrNot(int Number)
{
    int Sum = 0;
    for (int counter = 1; counter <= (Number / 2); counter++)
    {
        if (Number % counter == 0)
        {
            Sum = Sum + counter;
        }
    }

    if (Sum == Number)
        return enPerfectOrNot::Perfect;
    else
        return enPerfectOrNot::NotPerfect;
}

void PrintResult(enPerfectOrNot Result)
{
    if (Result == enPerfectOrNot::Perfect)
        cout << "The Number Is Perfect" << endl;
    else
        cout << "The Number Is Not Perfect" << endl;
}

int main()
{
    PrintResult(CheckPerfectOrNot(ReadNumber()));
    return 0;
}
