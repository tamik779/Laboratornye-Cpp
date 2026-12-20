#include <iostream>
using namespace std;
void dnumb(int& numb) {
    numb = numb * 2;
}
int main()
{
    setlocale(LC_ALL, "ru");
    int x;
    cout << "Введите число:";
    cin >> x;
    dnumb(x);
    cout << "Удвоенное число:" << x;
    return 0;
}
