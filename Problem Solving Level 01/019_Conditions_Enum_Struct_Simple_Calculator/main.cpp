/*
Problem:
Write a program that acts as a simple calculator.
It reads two numbers and an operation type, then performs
the selected arithmetic operation.

Category:
Conditions / Enum / Struct / Functions / Numbers

Approach:
Read two numbers using a struct.
Read the operation type using an enum mapped to characters.
Use a switch statement to perform the selected operation,
then print the result.

Time Complexity:
O(1)

File:
019_Conditions_Enum_Struct_Simple_Calculator/main.cpp
*/

#include <iostream>
using namespace std;

enum enOperationType
{
    Add = '+',
    Subtract = '-',
    Multiply = '*',
    Divide = '/'
};

struct stNumbers
{
    float Num1, Num2;
};

stNumbers ReadNumbers()
{
    stNumbers Numbers;

    cout << "Enter The Number" << endl;
    cin >> Numbers.Num1;

    cout << "Enter The Number" << endl;
    cin >> Numbers.Num2;

    return Numbers;
}

enOperationType ReadOT()
{
    char OT;
    cout << "Enter Operation Type ( + OR - OR * OR / )" << endl;
    cin >> OT;

    return (enOperationType)OT;
}

float Calculate(enOperationType OT, stNumbers Numbers)
{
    switch (OT)
    {
    case enOperationType::Add:
        return Numbers.Num1 + Numbers.Num2;
    case enOperationType::Divide:
        return Numbers.Num1 / Numbers.Num2;
    case enOperationType::Multiply:
        return Numbers.Num1 * Numbers.Num2;
    case enOperationType::Subtract:
        return Numbers.Num1 - Numbers.Num2;
    default:
        return Numbers.Num1 + Numbers.Num2;
    }
}

void PrintResult(float Result)
{
    cout << "Result is: " << Result << endl;
}

int main()
{
    PrintResult(Calculate(ReadOT(), ReadNumbers()));
    return 0;
}