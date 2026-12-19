#include <iostream>
using namespace std;

int arrayMin(const int arr[], int size);

int main() {
    setlocale(LC_ALL, "ru");
    int size;
    cout << "Введите размер массива: ";
    cin >> size;
    if (size <= 0) {
        cout << "Некорректный размер массива." << endl;
        return 1;
    }
    int* arr = new int[size];
    cout << "Введите элементы массива:" << endl;
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    cout << "Минимальный элемент: " << arrayMin(arr, size) << endl;
    delete[] arr;
    return 0;
}

int arrayMin(const int arr[], int size) {
    int minimum = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < minimum) {
            minimum = arr[i];
        }
    }
    return minimum;
}