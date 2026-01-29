/*
Problem:
Write a program that initializes an array with numbers
from 1 to 10, then shuffles the array randomly.

Category:
Arrays / Functions / Random Numbers / Swap

Approach:
Initialize the array with sequential numbers from 1 to 10.
Use random indices and swap operations to shuffle the array.
Print the array before and after shuffling.

Time Complexity:
O(n)

File:
Problem-Solving-02/025_Arrays_Shuffle_Array/main.cpp
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void FillArrayFrom1To10(int Arr[])
{
    for (int i = 0; i < 10; i++)
    {
        Arr[i] = i + 1;
    }
}

int GenerateRandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

void SwapValues(int &A, int &B)
{
    int Temp = A;
    A = B;
    B = Temp;
}

void ShuffleArray(int Arr[], int ArrayLength)
{
    for (int i = 0; i < ArrayLength; i++)
    {
        SwapValues(Arr[GenerateRandomNumber(0, ArrayLength - 1)], Arr[GenerateRandomNumber(0, ArrayLength - 1)]);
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

    int Arr[100];
    int ArrayLength = 10;

    FillArrayFrom1To10(Arr);
    cout << "Array From 1 To 10:\n";
    PrintArray(Arr, ArrayLength);

    cout << "Shuffle Array:\n";
    ShuffleArray(Arr, ArrayLength);
    PrintArray(Arr, ArrayLength);

    return 0;
}