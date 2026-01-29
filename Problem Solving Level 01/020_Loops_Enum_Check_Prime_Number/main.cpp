/*
Problem:
Write a program that reads a number greater than 1
and determines whether it is a prime number.

Category:
Loops / Validation / Enum / Numbers

Approach:
Read a valid number (>1) using a do-while loop.
Check if the number is prime by testing divisibility
from 2 up to half of the number.
Print whether the number is prime or not using an enum.

Time Complexity:
O(n)

File:
020_Loops_Enum_Check_Prime_Number/main.cpp
*/

#include <iostream>
using namespace std;

enum enPrimeOrNot
{
    Prime,
    NotPrime
};

int ReadNumber()
{
    int Number;

    do
    {
        cout << "Enter The Number (>1): ";
        cin >> Number;
    } while (Number <= 1);

    return Number;
}

enPrimeOrNot CheckIfNumberIsPrime(int Number)
{
    if (Number <= 1)
        return enPrimeOrNot::NotPrime;

    for (int counter = 2; counter * counter <= Number; counter++)
    {
        if (Number % counter == 0)
            return enPrimeOrNot::NotPrime;
    }
    return enPrimeOrNot::Prime;
}

void PrintResult(int Number)
{
    if (CheckIfNumberIsPrime(Number) == enPrimeOrNot::Prime)
        cout << "Number is PRIME" << endl;
    else
        cout << "Number is Not Prime" << endl;
}

int main()
{
    PrintResult(ReadNumber());
    return 0;
}
