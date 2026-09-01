#include <iostream>
using namespace std;

void hoandoi(int &a, int &b){
	int temp = a;
	a=b;
	b=temp;
}
int main(){
	int a,b;
	cin >> a >> b;
	hoandoi(a,b);
	cout << a << " " << b ;
	return 0;
}
