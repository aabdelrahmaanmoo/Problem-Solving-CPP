/*
Problem:
Write a program that generates random numbers
within a given range.

Category:
Functions / Random / Numbers

Approach:
Seed the random number generator using the current time.
Generate random numbers within a specified range
using the modulo operation and offset.

Time Complexity:
O(1)

File:
Problem-Solving-02/016_Functions_Generate_Random_Number/main.cpp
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

int main()
{
    srand((unsigned)time(NULL));

    cout << GenerateRandomNumber(1, 10) << endl;
    cout << GenerateRandomNumber(1, 10) << endl;

    return 0;
}
