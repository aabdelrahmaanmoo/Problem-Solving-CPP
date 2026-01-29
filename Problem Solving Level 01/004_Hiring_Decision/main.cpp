/*
Problem:
Write a program that reads a person's age and whether they have a driving license,
then prints whether the person is hired or rejected.

Category:
Basics / Struct / Conditions / Functions

Approach:
Read the person's data using a struct, check the hiring condition
(age greater than 21 and having a driving license), then print the result.

Time Complexity:
O(1)

File:
005_hiring_with_license.cpp
*/

#include <iostream>
using namespace std;

struct stInfo
{
    int Age;
    bool HasDrivingLicense;
};

stInfo ReadInfo()
{
    stInfo Info;
    cout << "Enter Your Age" << endl;
    cin >> Info.Age;

    cout << "Do You Have Driving License" << endl;
    cin >> Info.HasDrivingLicense;

    return Info;
}

bool IsAccepted(stInfo Info)
{
    return (Info.Age > 21 && Info.HasDrivingLicense);
}

void PrintResult(stInfo Info)
{
    if (IsAccepted(Info))
        cout << "\nHired" << endl;
    else
        cout << "\nRejected" << endl;
}

int main()
{
    PrintResult(ReadInfo());
    return 0;
}
