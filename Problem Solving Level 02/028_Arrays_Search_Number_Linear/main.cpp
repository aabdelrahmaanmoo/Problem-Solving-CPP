/*
Problem:
Write a program that fills an array with random numbers
and searches for a specific number in the array.

Category:
Arrays / Functions / Searching / Random Numbers

Approach:
Fill the array with random numbers within a user-defined range.
Print the array.
Ask the user for a number to search for.
Use linear search to find the first occurrence of the number.
Print the index and order if found, otherwise print not found.

Time Complexity:
O(n)

File:
Problem-Solving-02/028_Arrays_Search_Number_Linear/main.cpp
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int GenerateRandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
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
    cout << endl;
}

int FindNumberPositionInArray(int Number, int Arr[], int ArrayLength)
{
    for (int i = 0; i < ArrayLength; i++)
    {
        if (Number == Arr[i])
        {
            return i;
        }
    }
    return -1;
}

int ReadPositiveNumber(string Message)
{
    int Number;

    do
    {
        cout << Message << endl;
        cin >> Number;

    } while (Number <= 0);

    return Number;
}

int main()
{
    srand((unsigned)time(NULL));

    int Arr[1000];
    int ArrayLength;

    FillArrayWithRandomNumbers(Arr, ArrayLength);

    cout << "\nArray is: ";
    PrintArray(Arr, ArrayLength);

    int NumberToFind = ReadPositiveNumber("What's the number you want to find?");
    int NumberPosition = FindNumberPositionInArray(NumberToFind, Arr, ArrayLength);

    if (NumberPosition == -1)
    {
        cout << "Your number was not found." << endl;
    }
    else
    {
        cout << "Your number index is: " << NumberPosition << endl;
        cout << "Your number order is: " << NumberPosition + 1 << endl;
    }

    return 0;
}