/*
Problem:
Write a program that keeps asking the user to enter their age
until it is within a valid range.

Category:
Loops / Validation / Functions

Approach:
Read the age from the user, validate it using a reusable validation function,
repeat input using a do-while loop until the age is valid,
then print the valid age.

Time Complexity:
O(n) where n is the number of attempts.

File:
014_Loops_Validation_Read_Until_Valid_Age/main.cpp
*/

#include <iostream>
using namespace std;

int ReadAge()
{
    int Age;
    cout << "Enter Your Age: ";
    cin >> Age;
    return Age;
}

bool ValidateNumberInRange(int Number, int From, int To)
{
    return (Number >= From && Number <= To);
}

int ReadUntilAgeBetween(int From, int To)
{
    int Age;
    do
    {
        Age = ReadAge();
    } while (!ValidateNumberInRange(Age, From, To));

    return Age;
}

void PrintResult(int Age)
{
    cout << "Your Age: " << Age << endl;
}

int main()
{
    PrintResult(ReadUntilAgeBetween(18, 45));
    return 0;
}