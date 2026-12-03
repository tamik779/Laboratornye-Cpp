#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    setlocale(LC_ALL, "ru");
    const int str = 4;
    const int stlb = 4;
    int matrix[str][stlb];
    srand(static_cast<unsigned>(time(nullptr)));
    for (int i = 0;i < str;i++) {
        for (int j = 0;j < stlb;j++) {
            matrix[i][j] = rand() % 101;
        }
    }
    cout << "\nСлучайная матрица:" << endl;
    for (int i = 0;i < str;i++) {
        for (int j = 0;j < stlb;j++) {
            cout << setw(6) << matrix[i][j];
        }
        cout << endl;
    }
    int sumMatrixV = 0;
    int sumMatrixN = 0;
    const int N = 4;
    for (int i = 0;i < N;i++) {
        for (int j = i + 1;j < N;j++) {
            sumMatrixV += matrix[i][j];
        }
    }
    for (int i = 0;i < N;i++) {
        for (int j = 0;j < i;j++) {
            sumMatrixN += matrix[i][j];
        }
    }
    cout << "Сумма элементов выше главной диагонали:" << sumMatrixV << endl;
    cout << "Сумма элементов ниже главной диагонали:" << sumMatrixN << endl;
    return 0;
}
