/*
Problem:
Write a program that fills an array with random numbers
within a user-defined range and prints only the prime
numbers from the array.

Category:
Arrays / Functions / Random Numbers / Prime Numbers

Approach:
Ask the user for:
- Number of elements
- Minimum value
- Maximum value
Fill the array with random numbers in the given range.
Traverse the array and check each element.
Print only the numbers that are prime.

Time Complexity:
O(n * sqrt(m)) where m is the max value in the array.

File:
Problem-Solving-02/023_Arrays_Print_Prime_Numbers/main.cpp
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int GenerateRandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

enum enPrimeOrNot
{
    Prime,
    NotPrime
};

enPrimeOrNot CheckPrimeOrNot(int Number)
{
    if (Number <= 1)
        return enPrimeOrNot::NotPrime;

    for (int Counter = 2; Counter * Counter <= Number; Counter++)
    {
        if (Number % Counter == 0)
            return enPrimeOrNot::NotPrime;
    }

    return enPrimeOrNot::Prime;
}

void FillArrayWithRandomNumbers(int Arr[], int &ArrayLength)
{
    int From, To;

    cout << "Enter number of elements:" << endl;
    cin >> ArrayLength;

    cout << "Numbers from:" << endl;
    cin >> From;

    cout << "To:" << endl;
    cin >> To;

    for (int i = 0; i < ArrayLength; i++)
    {
        Arr[i] = GenerateRandomNumber(From, To);
    }
}

void PrintArray(int Arr[], int ArrayLength)
{
    for (int i = 0; i < ArrayLength; i++)
    {
        cout << Arr[i] << " ";
    }
}

void PrintPrimeNumbersInArray(int Arr[], int ArrayLength)
{
    for (int i = 0; i < ArrayLength; i++)
    {
        if (CheckPrimeOrNot(Arr[i]) == enPrimeOrNot::Prime)
        {
            cout << Arr[i] << " ";
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int Arr[1000];
    int ArrayLength;

    FillArrayWithRandomNumbers(Arr, ArrayLength);

    cout << "\nOriginal array is: ";
    PrintArray(Arr, ArrayLength);

    cout << "\nOnly Prime Numbers: ";
    PrintPrimeNumbersInArray(Arr, ArrayLength);

    return 0;
}
