/*
Problem:
Write a program that reads a range of numbers and prints
all prime numbers within this range.

Category:
Loops / Validation / Enum / Struct / Numbers

Approach:
Read a valid range from the user using input validation.
Check each number in the range to determine if it is prime
using an optimized prime-checking algorithm.
Print all prime numbers within the given range.

Time Complexity:
O(n * sqrt(n))

File:
Problem-Solving-02/002_Loops_Validation_Print_Prime_In_Range/main.cpp
*/

#include <iostream>
using namespace std;

enum enPrimeOrNot
{
    Prime,
    NotPrime
};

struct stRange
{
    int From, To;
};

stRange ReadRange()
{
    stRange Range;

    do
    {
        cout << "Enter The Range (must be >= 0)" << endl;
        cout << "From: ";
        cin >> Range.From;

    } while (Range.From < 0);

    do
    {
        cout << "To: ";
        cin >> Range.To;

    } while (Range.To < Range.From);

    cout << "\nThe Range From " << Range.From << " To " << Range.To << endl;

    return Range;
}

enPrimeOrNot CheckPrimeOrNot(int Number)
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

void PrintPrimeNumbers(stRange Range)
{
    cout << "\nPRIME Numbers:" << endl;

    for (int Number = Range.From; Number <= Range.To; Number++)
    {
        if (CheckPrimeOrNot(Number) == enPrimeOrNot::Prime)
            cout << Number << " ";
    }
}

int main()
{
    PrintPrimeNumbers(ReadRange());
    return 0;
}
