#include <string>
#include <iostream>
using namespace std;

string ReadString()
{
    string S1;

    cout << "Please Enter Your String?\n";
    getline(cin, S1);
    return S1;
}

void MakeUpperLetters(string S1)
{
    for (int i = 0; i < S1.length(); i++)
    {
        S1[i] = toupper(S1[i]);
    }
    cout << S1 << endl;
}

void MakeLowerLetters(string S1)
{
    for (int i = 0; i < S1.length(); i++)
    {
        S1[i] = tolower(S1[i]);
    }
    cout << S1 << endl;
}

int main()
{
    MakeUpperLetters(ReadString());
    MakeLowerLetters(ReadString());
    // system("pause>0");
}