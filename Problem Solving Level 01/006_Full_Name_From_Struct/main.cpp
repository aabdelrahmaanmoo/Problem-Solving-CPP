/*
Problem:
Write a program that reads a person's first name and last name,
then prints the full name on the screen.

Category:
Basics / Struct / Strings / Functions

Approach:
Read first and last names using a struct, combine them into a full name
using a function, then print the result.

Time Complexity:
O(n) where n is the total length of the first and last names.

File:
006_full_name_from_struct.cpp
*/

#include <iostream>
using namespace std;

struct stInfo
{
    string FristName;
    string LastName;
};

stInfo ReadName()
{
    stInfo Info;
    cout << "Enter Your Frist Name" << endl;
    cin >> Info.FristName;

    cout << "Enter Your Last Name" << endl;
    cin >> Info.LastName;

    return Info;
}

string GetFullName(stInfo Info)
{
    string FullName;
    FullName = Info.FristName + " " + Info.LastName;
    return FullName;
}

void PrintFullName(string FullName)
{
    cout << "Your Name Is " << FullName << endl;
}

int main()
{
    PrintFullName(GetFullName(ReadName()));
    return 0;
}
