#include <iostream>
using namespace std;
int product(int a, int b) {
	return a * b;
}
int main(){
	setlocale(LC_ALL, "ru");
	int a, b;
	cout << "Введите первое число:";
	cin >> a;
	cout << "Введите второе число:";
	cin >> b;
	cout << "Произведение:" << product(a, b);
	return 0;
}