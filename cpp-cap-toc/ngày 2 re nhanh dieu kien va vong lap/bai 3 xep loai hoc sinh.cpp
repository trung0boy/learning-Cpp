#include <iostream>
using namespace std;

int main(){
	double n;
	cout << "nhap diem trung binh mon: "; cin >> n;
	if ( n >= 9){
		cout << "xuat sac";
	} else if ( n >= 8) {
		cout << "gioi";
	} else if ( n >= 6.5) {
		cout << "kha";
	} else if ( n >= 5 ){
		cout << "trung binh";
	} else {
		cout << "yeu";
	}
	return 0;
}
