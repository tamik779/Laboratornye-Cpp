#include <iostream>
using namespace std;
int main() {
    setlocale(LC_ALL, "ru");
    const int N = 3;
    int A[N][N];
    int B[N][N];
    int C[N][N] = { 0 };
    cout << "Введите элементы первой матрицы 3x3:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> A[i][j];
        }
    }
    cout << "Введите элементы второй матрицы 3x3:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> B[i][j];
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            for (int t = 0; t < N; t++) {
                C[i][j] += A[i][t] * B[t][j];
            }
        }
    }
    cout << "Результат умножения матриц:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << C[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
