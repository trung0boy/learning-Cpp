#include <iostream>
using namespace std;

long long giaithualap(int a){ //su dung vong lap for
	long long kq = 1;
	for (int i = 1; i <=a ;i++){
		kq *= i;
	}
	return kq;
}
long long giaithuadequy(int n){ // su dung de quy
	if (n==1 or n==0){
		return 1;
	}
	return n*giaithuadequy(n-1);
}
int main(){
	int n;
	cout << "nhap n: "; cin >> n;
	long long kq1 = giaithualap(n);
	long long kq2 = giaithuadequy(n);
	cout << "ket qua giai thua lap: " << kq1 << endl;
	cout << "ket qua giai thua de quy: " << kq2;
	return 0;
}
