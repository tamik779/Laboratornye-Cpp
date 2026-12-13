#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    string text;
    cout << "Введите строку: ";
    getline(cin, text);
    int i = 0;
    while (i < text.length()) {
        if (isspace(static_cast<unsigned char>(text[i]))) {
            i++;
            continue;
        }
        int start = i;
        while (i < text.length() &&
            !isspace(static_cast<unsigned char>(text[i]))) {
            i++;
        }
        reverse(text.begin() + start, text.begin() + i);
    }
    cout << "Результат: " << text << endl;
    return 0;
}