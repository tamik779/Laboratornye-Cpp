#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;
int main()
{
    setlocale(LC_ALL, "ru");
    const int SIZE = 15;
    int arr[SIZE];
    srand(static_cast<unsigned>(time(nullptr)));
    for (int i = 0;i < SIZE;i++) {
        arr[i] = 1+rand() % 100;
    }
    cout << "Массив" << endl;
    for (int i = 0;i < SIZE;i++) {
        cout << setw(5) << arr[i];
        if ((i + 1) % 10 == 0) cout << endl;
    }
    cout << endl;
    int k = 0;
    for (int i = 1;i < SIZE;i++) {
        if (arr[i] % 3 == 0 && arr[i] % 5 == 0) {
            k++;
        }
    }
    cout << "Количество кратных 3 и 5: " << k;
}
