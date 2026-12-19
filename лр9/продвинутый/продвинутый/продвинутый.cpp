#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int countLetters(const string& text);
int countDigits(const string& text);
int countVowels(const string& text);
int countConsonants(const string& text);
int countWords(const string& text);

int main() {
    string text;
    cout << "Введите строку: ";
    getline(cin, text);
    cout << "\nСтатистика строки:" << endl;
    cout << "Количество букв: " << countLetters(text) << endl;
    cout << "Количество цифр: " << countDigits(text) << endl;
    cout << "Количество гласных: " << countVowels(text) << endl;
    cout << "Количество согласных: " << countConsonants(text) << endl;
    cout << "Количество слов: " << countWords(text) << endl;
    return 0;
}

int countLetters(const string& text) {
    int count = 0;
    for (char ch : text) {
        if (isalpha(static_cast<unsigned char>(ch))) {
            count++;
        }
    }
    return count;
}

int countDigits(const string& text) {
    int count = 0;
    for (char ch : text) {
        if (isdigit(static_cast<unsigned char>(ch))) {
            count++;
        }
    }
    return count;
}

int countVowels(const string& text) {
    int count = 0;
    for (char ch : text) {
        ch = static_cast<char>(tolower(static_cast<unsigned char>(ch)));
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
    }
    return count;
}

int countConsonants(const string& text) {
    return countLetters(text) - countVowels(text);
}

int countWords(const string& text) {
    int count = 0;
    bool insideWord = false;
    for (char ch : text) {
        if (isalnum(static_cast<unsigned char>(ch))) {
            if (!insideWord) {
                count++;
                insideWord = true;
            }
        }
        else {
            insideWord = false;
        }
    }
    return count;
}