#include <string>
#include <iostream>
#include <vector>
using namespace std;

string ReadString()
{
    string S;
    cout << "Please Enter Your String?\n";
    getline(cin, S);
    return S;
}

vector<string> SplitString(string S1, string Delim)
{
    vector<string> vString;
    short pos = 0;
    string sWord;

    while ((pos = S1.find(Delim)) != std::string::npos)
    {
        sWord = S1.substr(0, pos);

        if (sWord != "")
        {
            vString.push_back(sWord);
        }

        S1.erase(0, pos + Delim.length());
    }

    if (S1 != "")
    {
        vString.push_back(S1);
    }
    return vString;
}

string JoinString(vector<string> vString, string delim)
{
    string S = "";
    for (string s : vString)
    {
        S = S + s + delim;
    }

    return S.substr(0, S.length() - delim.length());
}

string LowerAllString(string S)
{
    string sWord;
    for (int i = 0; i < S.length(); i++)
    {
        S[i] = tolower(S[i]);
    }
    return S;
}

string ReplaceWordInStringUsingSplit(string S1, string StringToReplace, string ReplaceTo)
{
    vector<string> vString = SplitString(S1, " ");

    for (string &word : vString)
    {
        if (LowerAllString(word) == LowerAllString(StringToReplace))
        {
            word = ReplaceTo;
        }
    }

    return JoinString(vString, " ");
}

int main()
{
    string S1 = "Abdo Mohamed Abdo Elnaggar Abdo Nabil Abdo Baiomy";
    vector<string> vString = SplitString(S1, " ");
    string S2 = JoinString(vString, "-");

    cout << endl;
    for (string S : vString)
    {
        cout << S << " ";
    }
    cout << "\n";
    cout << S2 << endl;
    cout << LowerAllString(S1) << endl;
    cout << endl;
    cout << ReplaceWordInStringUsingSplit(S1, "abdo", "Abdelrahman") << endl;

    // system("pause>0");
}