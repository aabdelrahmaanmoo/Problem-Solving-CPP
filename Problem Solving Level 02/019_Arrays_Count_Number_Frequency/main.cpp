/*
Problem:
Write a program that reads an array of integers
and counts how many times a specific number appears in the array.

Category:
Arrays / Loops / Functions

Approach:
Read the array length and its elements from the user.
Read a positive number to search for.
Traverse the array and count how many times the number appears.
Finally, print the original array and the count result.

Time Complexity:
O(n)

File:
Problem-Solving-02/019_Arrays_Count_Number_Frequency/main.cpp
*/

#include <iostream>
using namespace std;

void ReadArray(int Arr[], int &ArrayLength)
{
    cout << "Enter number of elements:" << endl;
    cin >> ArrayLength;

    cout << "Enter array elements:" << endl;
    for (int i = 0; i < ArrayLength; i++)
    {
        cout << "Enter Arr[" << i << "]: ";
        cin >> Arr[i];
    }
}

int ReadPositiveNumber()
{
    int Number;
    do
    {
        cout << "Enter the number you want to check (must be > 0):" << endl;
        cin >> Number;

    } while (Number <= 0);

    return Number;
}

void PrintArray(int Arr[], int ArrayLength)
{
    for (int i = 0; i < ArrayLength; i++)
    {
        cout << Arr[i] << " ";
    }
    cout << endl;
}

int CountNumberInArray(int Arr[], int Number, int ArrayLength)
{
    int Count = 0;
    for (int i = 0; i < ArrayLength; i++)
    {
        if (Arr[i] == Number)
        {
            Count++;
        }
    }
    return Count;
}

void PrintResult(int Number, int Count)
{
    cout << Number << " is repeated " << Count << " times" << endl;
}

int main()
{
    int Arr[1000];
    int ArrayLength;

    ReadArray(Arr, ArrayLength);

    int NumberToCheck = ReadPositiveNumber();

    cout << "Original Array is: ";
    PrintArray(Arr, ArrayLength);

    PrintResult(NumberToCheck, CountNumberInArray(Arr, NumberToCheck, ArrayLength));

    return 0;
}
