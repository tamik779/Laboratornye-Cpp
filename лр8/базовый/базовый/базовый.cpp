#include <iostream>
#include <string>
#include <windows.h>
using namespace std;
int main()
{
    setlocale(LC_ALL, "ru");
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    string text;
    cout << "Введите строку: ";
    getline(cin, text);
    cout << "Символы на чётных позициях: ";
    for (int i = 0;i < text.length();i += 2) {
        cout << text[i];
    }
    cout << endl;
    return 0;
}
