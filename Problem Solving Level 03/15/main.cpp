#include <string>
#include <iostream>
using namespace std;

string ReadString()
{
    string S;

    cout << "Please Enter Your String?\n";
    getline(cin, S);
    return S;
}

char ReadChar()
{
    char C;

    cout << "Please Enter a Character?\n";
    cin >> C;
    return C;
}

char InvertLetterCase(char C)
{
    return isupper(C) ? tolower(C) : toupper(C);
}

int LettersCounter(string S, char C)
{
    int Counter = 0;
    for (int i = 0; i < S.length(); i++)
    {
        if (S[i] == C || S[i] == InvertLetterCase(C))
        {
            Counter++;
        }
    }
    return Counter;
}

int main()
{
    string S = ReadString();
    char C = ReadChar();
    cout << "Letter " << C << " Repeat [" << LettersCounter(S, C) << "] Times";
    // system("pause>0");
}