/*
Problem:
Write a program to print your name on the screen.

Category:
Basics / Functions

Approach:
Create a function that takes a name as a parameter and prints it.

Time Complexity:
O(1)

File:
001_print_name.cpp
*/

#include <iostream>
using namespace std;

void PrintName(string Name)
{
    cout << "\nYour Name is: " << Name << endl;
}

int main()
{
    PrintName("Abdelrahman Mohamed");
    return 0;
}