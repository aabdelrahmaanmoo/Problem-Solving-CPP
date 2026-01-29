/*
Problem:
Write a program that generates random characters
based on a specified character type.

Category:
Functions / Random / Enum / Characters

Approach:
Generate a random number within a specific ASCII range
depending on the character type (capital letter, small letter,
digit, or special character).
Use an enum to represent the character type.

Time Complexity:
O(1)

File:
Problem-Solving-02/017_Functions_Random_Character_Generator/main.cpp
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

int main()
{
    srand((unsigned)time(NULL));

    cout << GetRandomCharacter(enCharType::CapitalLetter) << endl;
    cout << GetRandomCharacter(enCharType::SmallLetter) << endl;
    cout << GetRandomCharacter(enCharType::Digit) << endl;
    cout << GetRandomCharacter(enCharType::SpecialCharacter) << endl;

    return 0;
}
