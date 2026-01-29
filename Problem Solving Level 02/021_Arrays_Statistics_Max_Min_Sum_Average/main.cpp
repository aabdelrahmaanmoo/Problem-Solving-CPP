/*
Problem:
Write a program that fills an array with random numbers
within a user-defined range and calculates:
- Maximum number
- Minimum number
- Sum of elements
- Average of elements

Category:
Arrays / Functions / Random Numbers / Statistics

Approach:
Ask the user for:
- Number of elements
- Minimum value
- Maximum value
Fill the array with random numbers in the given range.
Traverse the array to calculate max, min, sum, and average.
Print all results.

Time Complexity:
O(n)

File:
Problem-Solving-02/021_Arrays_Statistics_Max_Min_Sum_Average/main.cpp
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

int FindMaxNumber(int Arr[], int ArrayLength)
{
    int Max = Arr[0];
    for (int i = 0; i < ArrayLength; i++)
    {
        if (Arr[i] > Max)
            Max = Arr[i];
    }
    return Max;
}

int FindMinNumber(int Arr[], int ArrayLength)
{
    int Min = Arr[0];
    for (int i = 0; i < ArrayLength; i++)
    {
        if (Arr[i] < Min)
            Min = Arr[i];
    }
    return Min;
}

int CalculateSum(int Arr[], int ArrayLength)
{
    int Sum = 0;
    for (int i = 0; i < ArrayLength; i++)
    {
        Sum += Arr[i];
    }
    return Sum;
}

int CalculateAverage(int Arr[], int ArrayLength)
{
    return CalculateSum(Arr, ArrayLength) / ArrayLength;
}

int main()
{
    srand((unsigned)time(NULL));

    int Arr[1000];
    int ArrayLength;

    FillArrayWithRandomNumbers(Arr, ArrayLength);

    cout << "\nArray is: ";
    PrintArray(Arr, ArrayLength);

    cout << "Array Max Number Is: " << endl;
    cout << FindMaxNumber(Arr, ArrayLength) << endl;

    cout << "Array Min Number Is: " << endl;
    cout << FindMinNumber(Arr, ArrayLength) << endl;

    cout << "Sum Of Array: " << endl;
    cout << CalculateSum(Arr, ArrayLength) << endl;

    cout << "Average Of Array: " << endl;
    cout << CalculateAverage(Arr, ArrayLength) << endl;

    return 0;
}