// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 2

// Q4: Account name and password checker (strings)
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string reversedString(const string &text) {
    string result;
    for (int i = static_cast<int>(text.size()) - 1; i >= 0; i--) {
        result += text[i];
    }
    return result;
}

int main() {
    string password;
    cout << "Enter password: ";
    getline(cin, password);

    bool hasDigit = false;
    bool hasUpper = false;
    bool hasLower = false;
    for (char ch : password) {
        unsigned char c = static_cast<unsigned char>(ch);
        if (isdigit(c)) hasDigit = true;
        if (isupper(c)) hasUpper = true;
        if (islower(c)) hasLower = true;
    }

    bool valid = true;
    if (password.size() < 8) {
        cout << "Fails: at least 8 characters" << endl;
        valid = false;
    }
    if (!hasDigit) {
        cout << "Fails: at least one digit" << endl;
        valid = false;
    }
    if (!hasUpper) {
        cout << "Fails: at least one uppercase letter" << endl;
        valid = false;
    }
    if (!hasLower) {
        cout << "Fails: at least one lowercase letter" << endl;
        valid = false;
    }
    if (valid) cout << "Password is valid" << endl;

    string sentence;
    cout << "Enter a sentence: ";
    getline(cin, sentence);
    int vowels = 0;
    for (char ch : sentence) {
        char c = static_cast<char>(tolower(static_cast<unsigned char>(ch)));
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') vowels++;
    }
    cout << "Vowels: " << vowels << endl;

    string word;
    cout << "Enter a word to reverse: ";
    getline(cin, word);
    cout << "Reversed: " << reversedString(word) << endl;
    return 0;
}
