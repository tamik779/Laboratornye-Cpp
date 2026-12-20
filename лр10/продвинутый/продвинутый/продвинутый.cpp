#include <iostream>
#include <string>
using namespace std;

void trimLeft(string& text) {
    size_t pos = text.find_first_not_of(' ');
    if (pos == string::npos) text.clear();
    else text.erase(0, pos);
}

void trimRight(string& text) {
    size_t pos = text.find_last_not_of(' ');
    if (pos == string::npos) text.clear();
    else text.erase(pos + 1);
}

void trim(string& text) {
    trimLeft(text);
    trimRight(text);
}

int main() {
    setlocale(LC_ALL, "ru");
    string text = "     Hello World     ";
    cout << "Исходная строка: [" << text << "]" << endl;
    trimLeft(text);
    cout << "После trimLeft: [" << text << "]" << endl;
    text = "     Hello World     ";
    trimRight(text);
    cout << "После trimRight: [" << text << "]" << endl;
    text = "     Hello World     ";
    trim(text);
    cout << "После trim: [" << text << "]" << endl;
    return 0;
}