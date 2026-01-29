/*
Problem:
Write a program that fills an array with random numbers
and copies its elements into another array.

Category:
Arrays / Functions / Random Numbers

Approach:
Ask the user for:
- Number of elements
- Minimum value
- Maximum value
Fill the first array with random numbers.
Copy all elements from the first array to the second array.
Print both arrays to verify the copy operation.

Time Complexity:
O(n)

File:
Problem-Solving-02/022_Arrays_Copy_Array/main.cpp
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

void CopyArray(int SourceArr[], int DestinationArr[], int ArrayLength)
{
    for (int i = 0; i < ArrayLength; i++)
    {
        DestinationArr[i] = SourceArr[i];
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int Arr1[1000];
    int Arr2[1000];
    int ArrayLength;

    FillArrayWithRandomNumbers(Arr1, ArrayLength);

    cout << "\nOriginal array is: ";
    PrintArray(Arr1, ArrayLength);

    CopyArray(Arr1, Arr2, ArrayLength);

    cout << "\nCopied array is: ";
    PrintArray(Arr2, ArrayLength);

    return 0;
}