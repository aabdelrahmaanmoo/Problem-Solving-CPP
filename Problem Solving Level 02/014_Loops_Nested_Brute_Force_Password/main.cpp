/*
Problem:
Write a program that reads a password of exactly 3 characters
and tries to guess it using a brute-force approach
by generating all possible combinations of uppercase letters.

Category:
Loops / Nested Loops / Strings / Brute Force

Approach:
Read a password from the user with exactly 3 characters.
Use three nested loops to generate all combinations of
uppercase letters from 'A' to 'Z'.
Count the number of trials and compare each generated word
with the password.
Stop when the password is found and display the result.

Time Complexity:
O(26^3)

File:
Problem-Solving-02/014_Loops_Nested_Brute_Force_Password/main.cpp
*/

#include <iostream>
using namespace std;

string ReadPassword()
{
    string Password;

    do
    {
        cout << "Enter password (exactly 3 characters): ";
        cin >> Password;

    } while (Password.length() != 3);

    return Password;
}

bool BruteForceGuessPassword(string Password)
{
    int TrialCount = 0;

    for (int FirstLetter = 'A'; FirstLetter <= 'Z'; FirstLetter++)
    {
        for (int SecondLetter = 'A'; SecondLetter <= 'Z'; SecondLetter++)
        {
            for (int ThirdLetter = 'A'; ThirdLetter <= 'Z'; ThirdLetter++)
            {
                string Guess = "";
                TrialCount++;

                Guess += char(FirstLetter);
                Guess += char(SecondLetter);
                Guess += char(ThirdLetter);

                cout << "Trial [" << TrialCount << "] : " << Guess << endl;

                if (Password == Guess)
                {
                    cout << "\nPassword found: " << Password
                         << " after " << TrialCount << " trials." << endl;
                    return true;
                }
            }
        }
    }
    return false;
}

int main()
{
    BruteForceGuessPassword(ReadPassword());
    return 0;
}