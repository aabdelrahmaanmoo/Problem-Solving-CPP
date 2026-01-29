/*
Problem:
Write a program that simulates a login system using a PIN code.
The user has a limited number of attempts to enter the correct PIN.

Category:
Loops / Validation / Functions / Strings

Approach:
Read a PIN code from the user.
Allow a maximum of three attempts using a do-while loop.
If the correct PIN is entered, login succeeds.
Otherwise, display remaining attempts and stop after three failures.

Time Complexity:
O(n) where n is the number of attempts (max 3).

File:
021_Loops_Validation_Login_With_Pin/main.cpp
*/

#include <iostream>
using namespace std;

string ReadPinCode()
{
    string Pin;

    cout << "Enter Your PIN: " << endl;
    cin >> Pin;

    return Pin;
}

bool Login()
{
    string Pin;
    int counter = 3;
    do
    {
        counter--;
        Pin = ReadPinCode();

        if (Pin == "1234")
        {
            return 1;
        }
        else
        {
            cout << "Wrong Pin You Have " << counter << " Mote" << endl;
        }

    } while (counter > 0 && Pin != "1234");
    return 0;
}

void PrintResult(bool Result)
{
    if (Result)
        cout << "Correct PIN" << endl;
}

int main()
{
    PrintResult(Login());
    return 0;
}
