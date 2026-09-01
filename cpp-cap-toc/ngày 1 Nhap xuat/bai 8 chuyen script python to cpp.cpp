#include <iostream>
#include <cmath> //thu vien toan, co the dung round(x) de lam tron nguyen >= 5; <5;
using namespace std;

int main () {
	double toan, ly, hoa;
	cout << "nhap diem Toan"; cin >> toan;
	cout << "nhap diem Ly"; cin >> ly;
	cout << "nhap diem Hoa"; cin >> hoa;
	double kt = (toan + ly + hoa)/3;
	cout << "diem trung binh: " << kt << endl;
	return 0;
}
