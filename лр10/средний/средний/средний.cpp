#include <iostream>
using namespace std;
void sumPosNeg(const int arr[], int size, int& sumPos, int& sumNeg) {
    sumPos = 0;
    sumNeg = 0;
    for (int i = 0;i < size;i++) {
        if (arr[i] > 0) {
            sumPos = sumPos + arr[i];
        }
        sumNeg = sumNeg + arr[i];
    }
}
int main()
{
    setlocale(LC_ALL, "ru");
    int arr[] = { 1,2,-3,4,-5 };
    int size = 5;
    int summpos, summneg;
    sumPosNeg(arr, size, summpos, summneg);
    cout << "Сумма положительных элементов:" << summpos << endl;
    cout << "Сумма отрицательных элементов:" << summneg << endl;
    return 0;
}
