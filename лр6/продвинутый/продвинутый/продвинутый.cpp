#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;
void printArray(int arr[], int size, const char* text) {
    cout << text << endl;
    for (int i = 0; i < size; i++) {
        cout << setw(5) << arr[i];
        if ((i + 1) % 10 == 0) cout << endl;
    }
}
int main()
{
    setlocale(LC_ALL, "ru");
    const int SIZE = 20;
    int arr[SIZE];
    srand(static_cast<unsigned>(time(nullptr)));
    for (int i = 0;i < SIZE;i++) {
        arr[i] = 1 + rand() % 100;
    }
    cout << "Исходный массив" << endl;
    for (int i = 0;i < SIZE;i++) {
        cout << setw(5) << arr[i];
        if ((i + 1) % 10 == 0) cout << endl;
    }
    cout << endl;
    int k;
    cout << "Введите количсетво позиций сдвига влево:";
    cin >> k;
    k = k % SIZE;
    int shiftLeft[SIZE];
    for (int i = 0;i < SIZE;i++) {
        shiftLeft[i] = arr[(i+k)%SIZE];
    }
    printArray(shiftLeft, SIZE, "Сдвиг влево на k позиций");
    return 0;
}