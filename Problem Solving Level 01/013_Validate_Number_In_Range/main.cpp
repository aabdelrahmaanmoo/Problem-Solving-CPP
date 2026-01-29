/*
Problem:
Write a program that reads a person's age and checks
whether it is within an accepted range.

Category:
Basics / Functions / Validation / Conditions

Approach:
Read the age from the user, validate whether it falls within
a specific range using a reusable validation function,
then print the result.

Time Complexity:
O(1)

File:
013_Validate_Number_In_Range/main.cpp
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

void PrintResult(int Age)
{
    if (ValidateNumberInRange(Age, 18, 45))
        cout << "Accepted" << endl;
    else
        cout << "Rejected" << endl;
}

int main()
{
    PrintResult(ReadAge());
    return 0;
}
