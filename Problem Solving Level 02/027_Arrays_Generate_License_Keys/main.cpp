/*
Problem:
Write a program that generates an array of random license keys.
Each key consists of four groups of four uppercase letters
separated by hyphens.

Category:
Arrays / Strings / Functions / Random

Approach:
Generate random uppercase letters using ASCII ranges.
Create a function to generate a random word of fixed length.
Combine multiple words to form a license key.
Fill an array with generated license keys.
Print all generated keys.

Time Complexity:
O(n * k) where n is the number of keys
and k is the length of each key.

File:
Problem-Solving-02/027_Arrays_Generate_License_Keys/main.cpp
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int GenerateRandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

enum enCharType
{
    SmallLetter,
    CapitalLetter,
    SpecialCharacter,
    Digit
};

char GetRandomCharacter(enCharType CharType)
{
    switch (CharType)
    {
    case enCharType::SpecialCharacter:
        return char(GenerateRandomNumber(33, 47));

    case enCharType::Digit:
        return char(GenerateRandomNumber(48, 57));

    case enCharType::CapitalLetter:
        return char(GenerateRandomNumber(65, 90));

    case enCharType::SmallLetter:
        return char(GenerateRandomNumber(97, 122));

    default:
        return ' ';
    }
}

string GenerateRandomWord(enCharType CharType, short Length)
{
    string Word;

    for (int i = 0; i < Length; i++)
    {
        Word += GetRandomCharacter(CharType);
    }

    return Word;
}

string GenerateLicenseKey()
{
    string Key;

    Key = GenerateRandomWord(enCharType::CapitalLetter, 4) + "-";
    Key += GenerateRandomWord(enCharType::CapitalLetter, 4) + "-";
    Key += GenerateRandomWord(enCharType::CapitalLetter, 4) + "-";
    Key += GenerateRandomWord(enCharType::CapitalLetter, 4);

    return Key;
}

void FillArrayWithKeys(string Arr[], int ArrayLength)
{
    for (int i = 0; i < ArrayLength; i++)
    {
        Arr[i] = GenerateLicenseKey();
    }
}

void PrintArray(string Arr[], int ArrayLength)
{
    for (int i = 0; i < ArrayLength; i++)
    {
        cout << Arr[i] << endl;
    }
    cout << endl;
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

    string Arr[1000];
    int ArrayLength = ReadPositiveNumber("How many keys do you want to generate: ");

    FillArrayWithKeys(Arr, ArrayLength);
    PrintArray(Arr, ArrayLength);

    return 0;
}
