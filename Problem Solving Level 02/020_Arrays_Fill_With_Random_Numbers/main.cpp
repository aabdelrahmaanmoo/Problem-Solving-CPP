/*
Problem:
Write a program that fills an array with random numbers
within a user-defined range and prints the array.

Category:
Arrays / Functions / Random Numbers

Approach:
Ask the user for:
- Number of elements
- Minimum value
- Maximum value
Generate random numbers within the given range
and store them in the array.
Finally, print the array elements.

Time Complexity:
O(n)

File:
Problem-Solving-02/020_Arrays_Fill_With_Random_Numbers/main.cpp
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int GenerateRandomNumber(int From, int To)
{
    int RandomValue = rand() % (To - From + 1) + From;
    return RandomValue;
}

void FillArrayWithRandomNumbers(int Arr[], int &ArrayLength)
{
    int From;
    int To;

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

int main()
{
    srand((unsigned)time(NULL));

    int Arr[1000];
    int ArrayLength;

    FillArrayWithRandomNumbers(Arr, ArrayLength);

    cout << "\nArray is: ";
    PrintArray(Arr, ArrayLength);

    return 0;
}