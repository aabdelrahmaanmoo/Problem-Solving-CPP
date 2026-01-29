/*
Problem:
Write a program that fills an array with random numbers
and reverses the array in place.

Category:
Arrays / Functions / Swap / Reverse

Approach:
Fill an array with random numbers within a user-defined range.
Use a swap-based approach to reverse the array by exchanging
elements from the beginning with elements from the end.
Print the array before and after reversing.

Time Complexity:
O(n)

File:
Problem-Solving-02/026_Arrays_Reverse_Array/main.cpp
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

void SwapValues(int &A, int &B)
{
    int Temp = A;
    A = B;
    B = Temp;
}

void ReverseArray(int Arr[], int ArrayLength)
{
    int EndIndex = ArrayLength - 1;

    for (int i = 0; i < ArrayLength / 2; i++)
    {
        SwapValues(Arr[i], Arr[EndIndex]);
        EndIndex--;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int Arr[100];
    int ArrayLength;

    FillArrayWithRandomNumbers(Arr, ArrayLength);

    cout << "Array is:\n";
    PrintArray(Arr, ArrayLength);

    cout << "Reversed Array is:\n";
    ReverseArray(Arr, ArrayLength);
    PrintArray(Arr, ArrayLength);

    return 0;
}