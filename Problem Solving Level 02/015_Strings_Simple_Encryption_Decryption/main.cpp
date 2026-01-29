/*
Problem:
Write a program that reads a name and performs
a simple encryption and decryption on it.

Category:
Strings / Functions / Loops

Approach:
Read a name from the user.
Encrypt the name by shifting each character
forward by a fixed encryption key.
Decrypt the encrypted name by shifting each character
backward by the same key.
Print both the encrypted and decrypted results.

Time Complexity:
O(n) where n is the length of the string.

File:
Problem-Solving-02/015_Strings_Simple_Encryption_Decryption/main.cpp
*/

#include <iostream>
using namespace std;

string ReadName()
{
    string Name;
    cout << "Enter Your Name: ";
    getline(cin, Name);
    return Name;
}

string EncryptText(string Text)
{
    short EncryptionKey = 2;

    for (int i = 0; i < Text.length(); i++)
    {
        Text[i] = char((int)Text[i] + EncryptionKey);
    }
    return Text;
}

string DecryptText(string Text)
{
    short EncryptionKey = 2;

    for (int i = 0; i < Text.length(); i++)
    {
        Text[i] = char((int)Text[i] - EncryptionKey);
    }
    return Text;
}

void PrintEncryptionResults(string OriginalText)
{
    string EncryptedText = EncryptText(OriginalText);
    string DecryptedText = DecryptText(EncryptedText);

    cout << EncryptedText << endl;
    cout << DecryptedText << endl;
}

int main()
{
    PrintEncryptionResults(ReadName());
    return 0;
}
