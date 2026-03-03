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

vector<string> vSplitString(string S, string Delim)
{
    vector<string> vString;
    string delim = Delim; // delimiter
    short pos = 0;
    string sWord; // define a string variable

    // use find() function to get the position of the delimiters
    while ((pos = S.find(delim)) != std::string::npos)
    {
        sWord = S.substr(0, pos); // store the word
        if (sWord != " ")
        {
            vString.push_back(sWord);
        }
        S.erase(0, pos + delim.length()); /* erase() until
        positon and move to next word. */
    }
    if (S != "" && S != " ")
    {
        vString.push_back(S);
    }
    return vString;
}

void PrintVectors(vector<string> &vString)
{
    cout << "Tokens = " << vString.size() << endl;
    for (string S : vString)
    {
        cout << S << endl;
    }
}

int main()
{
    vector<string> vString;
    vString = vSplitString(ReadString(), " ");
    PrintVectors(vString);
    // system("pause>0");
}