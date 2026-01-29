/*
Problem:
Write a program that prints all possible combinations
of three uppercase English letters (A to Z).

Category:
Loops / Nested Loops / Characters

Approach:
Use three nested loops to iterate through ASCII values
of uppercase letters from 'A' to 'Z'.
Convert each ASCII value to its corresponding character
and print every possible three-letter combination.

Time Complexity:
O(26^3)

File:
Problem-Solving-02/013_Loops_Nested_Print_All_Three_Letter_Combinations/main.cpp
*/

#include <iostream>
using namespace std;

void PrintAllThreeLetterCombinations()
{
    for (int FirstLetter = 'A'; FirstLetter <= 'Z'; FirstLetter++)
    {
        for (int SecondLetter = 'A'; SecondLetter <= 'Z'; SecondLetter++)
        {
            for (int ThirdLetter = 'A'; ThirdLetter <= 'Z'; ThirdLetter++)
            {
                cout << char(FirstLetter)
                     << char(SecondLetter)
                     << char(ThirdLetter) << endl;
            }
        }
    }
}

int main()
{
    PrintAllThreeLetterCombinations();
    return 0;
}
