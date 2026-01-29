/*
Problem:
Write a program that asks the user to enter their name and then prints it on the screen.

Category:
Basics / Functions / Input-Output

Approach:
Read the name from the user using a function, then print it using another function.

Time Complexity:
O(n) where n is the length of the name.

File:
002_read_and_print_name.cpp
*/

#include <iostream>
using namespace std;

string ReadName()
{
    string Name;
    cout << "Enter Your Name?" << endl;
    getline(cin, Name);
    return Name;
}

void PrintName(string Name)
{
    cout << "\nYour Name is: " << Name << endl;
}

int main()
{
    PrintName(ReadName());
    return 0;
}
