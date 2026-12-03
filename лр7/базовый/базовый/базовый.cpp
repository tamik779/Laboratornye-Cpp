#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){
    setlocale(LC_ALL, "ru");
    const int str = 4;
    const int stlb = 4;
    int matrix[str][stlb];
    srand(static_cast<unsigned>(time(nullptr)));
    for (int i = 0;i < str;i++) {
        for (int j = 0;j < stlb;j++) {
            matrix[i][j] = rand() % 51;
        }
    }
    cout << "\nСлучайная матрица:" << endl;
    for (int i = 0;i < str;i++) {
        for (int j = 0;j < stlb;j++) {
            cout << setw(6) << matrix[i][j];
        }
        cout << endl;
    }
    int sumSecDiag = 0;
    const int N = 4;
    for (int i = 0;i < N;i++) {
        sumSecDiag += matrix[i][N - 1 - i];
    }
    cout << "Сумма элементов побочной диагонали:" << sumSecDiag;
    return 0;
}
