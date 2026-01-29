/*
Problem:
Write a program that reads a person's age, driving license status,
and recommendation status, then decides whether the person is hired or rejected.

Category:
Basics / Struct / Conditions / Functions

Approach:
Read the person's information using a struct. The person is accepted if
they are older than 21 and have a driving license, or if they have a recommendation.

Time Complexity:
O(1)

File:
005_hiring_with_recommendation.cpp
*/

#include <iostream>
using namespace std;

struct stInfo
{
    int Age;
    bool HasDrivingLicense;
    bool HasRecommendation;
};

stInfo ReadInfo()
{
    stInfo Info;
    cout << "Enter Your Age" << endl;
    cin >> Info.Age;

    cout << "Do You Have Driving License" << endl;
    cin >> Info.HasDrivingLicense;

    cout << "Do You Have Recommendation" << endl;
    cin >> Info.HasRecommendation;

    return Info;
}

bool IsAccepted(stInfo Info)
{
    return ((Info.Age > 21 && Info.HasDrivingLicense) || Info.HasRecommendation);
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
