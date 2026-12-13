#include <iostream>
#include <string>
#include <windows.h>
#include <cctype>
using namespace std;
int main()
{
    setlocale(LC_ALL, "ru");
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    string text;
    cout << "Введите строку: ";
    getline(cin, text);
    for (char& c : text) {
        c=toupper(static_cast<unsigned char>(c));
    }
    cout << "Строка в верхнем регистре: " << text << endl;
    return 0;
}
