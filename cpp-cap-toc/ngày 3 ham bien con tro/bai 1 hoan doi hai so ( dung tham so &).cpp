#include <iostream>
using namespace std;

void hoandoi(int &x, int &y){ //&: tham chieu co the thay doi duoc gia tri cua bien
	int temp = x;
	x=y;
	y=temp;
}
int main(){
	int a,b;
	cin >> a; cin >> b;
	hoandoi(a,b);
	cout << "a: "<< a << " b: " <<b;
	return 0;
}
