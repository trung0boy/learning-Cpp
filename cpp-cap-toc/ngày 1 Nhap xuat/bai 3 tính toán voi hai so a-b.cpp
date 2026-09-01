#include <iostream>
using namespace std;
int main(){
	int a,b;
	cout << "nhap a b" << endl;
	cin >> a,
	cin >> b,
	cout << "tong " << a+b << endl;
	cout << "hieu " << a-b << endl;
	cout << "tich " << a*b << endl;
	cout << "thuong " << a/b << endl; // chia nguyen bang (a//b python)
	cout << "thuong thuc " << (double)a/b << endl; // so thuc (a/b python)
	cout << "du " << a%b << endl; //du 
	return 0;
}
