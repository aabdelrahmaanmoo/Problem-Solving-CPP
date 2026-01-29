/*
Problem:
Write a program that reads a positive number and a digit,
then counts how many times this digit appears in the number.

Category:
Loops / Numbers / Struct / Functions

Approach:
Read a positive number and a target digit using a struct.
Use a while loop to extract digits from the number.
Compare each digit with the target digit and count matches.
Finally, print how many times the digit appears.

Time Complexity:
O(d) where d is the number of digits.

File:
Problem-Solving-02/007_Loops_Count_Digit_In_Number/main.cpp
*/

#include <iostream>
using namespace std;

struct stDigitCounterInput
{
    int Number;
    int TargetDigit;
};

stDigitCounterInput ReadInput()
{
    stDigitCounterInput Input;

    do
    {
        cout << "Enter the number (must be > 0):" << endl;
        cin >> Input.Number;

    } while (Input.Number <= 0);

    do
    {
        cout << "Enter the digit to count (must be >= 0):" << endl;
        cin >> Input.TargetDigit;

    } while (Input.TargetDigit < 0);

    return Input;
}

void PrintDigitCount(stDigitCounterInput Input)
{
    int Count = 0;

    while (Input.Number > 0)
    {
        if (Input.Number % 10 == Input.TargetDigit)
            Count++;

        Input.Number /= 10;
    }

    cout << "Digit " << Input.TargetDigit << " appears "
         << Count << " times" << endl;
}

int main()
{
    PrintDigitCount(ReadInput());
    return 0;
}
