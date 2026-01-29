/*
Problem:
Write a program that reads three integer numbers from the user
and prints the sum of these numbers.

Category:
Basics / Struct / Functions / Numbers

Approach:
Read three numbers using a struct, calculate their sum using a function,
then print the result in a formatted output.

Time Complexity:
O(1)

File:
009_sum_of_three_numbers.cpp
*/

#include <iostream>
using namespace std;

struct stNumbers
{
    int Num1;
    int Num2;
    int Num3;
};

stNumbers ReadNumbers()
{
    stNumbers Numbers;
    cout << "Enter Number?" << endl;
    cin >> Numbers.Num1;

    cout << "Enter Number?" << endl;
    cin >> Numbers.Num2;

    cout << "Enter Number?" << endl;
    cin >> Numbers.Num3;

    return Numbers;
}

int CalculateSumNumbers(stNumbers Numbers)
{
    int Sum = Numbers.Num1 + Numbers.Num2 + Numbers.Num3;
    return Sum;
}

void PrintResult(stNumbers Numbers)
{
    cout << "The Result Of " << to_string(Numbers.Num1)
         << " + " << to_string(Numbers.Num2)
         << " + " << to_string(Numbers.Num3)
         << " is " << CalculateSumNumbers(Numbers) << endl;
}

int main()
{
    PrintResult(ReadNumbers());
    return 0;
}
