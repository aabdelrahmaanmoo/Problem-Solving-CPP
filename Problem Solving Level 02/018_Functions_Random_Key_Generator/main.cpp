/*
Problem:
Write a program that generates random license keys.
Each key consists of four groups of four uppercase letters
separated by hyphens.

Category:
Functions / Random / Enum / Strings

Approach:
Generate random characters using ASCII ranges.
Build random words of fixed length.
Combine multiple words with separators to form a license key.
Generate multiple keys using a loop.

Time Complexity:
O(n * k) where n is the number of keys
and k is the length of each key.

File:
Problem-Solving-02/018_Functions_Generate_Random_License_Keys/main.cpp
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

void GenerateMultipleKeys(short NumberOfKeys)
{
    for (int i = 1; i <= NumberOfKeys; i++)
    {
        cout << "Key [" << i << "] is: " << GenerateLicenseKey() << endl;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    GenerateMultipleKeys(5);

    return 0;
}
