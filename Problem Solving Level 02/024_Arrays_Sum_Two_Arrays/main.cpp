/*
Problem:
Write a program that fills two arrays with random numbers
and prints the sum of corresponding elements from both arrays.

Category:
Arrays / Functions / Random Numbers

Approach:
Ask the user for:
- Number of elements
- Minimum value
- Maximum value
Fill two arrays with random numbers.
Traverse both arrays and print the sum of elements
at each index.

Time Complexity:
O(n)

File:
Problem-Solving-02/024_Arrays_Sum_Two_Arrays/main.cpp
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

void PrintSumOfTwoArrays(int Arr1[], int Arr2[], int ArrayLength)
{
    for (int i = 0; i < ArrayLength; i++)
    {
        cout << (Arr1[i] + Arr2[i]) << " ";
    }
    cout << endl;
}

int main()
{
    srand((unsigned)time(NULL));

    int Arr1[1000];
    int Arr2[1000];
    int ArrayLength = 0;

    FillArrayWithRandomNumbers(Arr1, ArrayLength);
    FillArrayWithRandomNumbers(Arr2, ArrayLength);

    cout << "Arr1 is: ";
    PrintArray(Arr1, ArrayLength);

    cout << "Arr2 is: ";
    PrintArray(Arr2, ArrayLength);

    cout << "Sum is: ";
    PrintSumOfTwoArrays(Arr1, Arr2, ArrayLength);

    return 0;
}
