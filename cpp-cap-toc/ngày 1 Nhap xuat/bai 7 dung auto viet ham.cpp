#include <iostream>
using namespace std;

int tong(int a, int b){
	return a+b;
}
int main(){
	int x = 10;
	int y = 20;
	auto kq = tong(x,y);
	cout << kq << endl;
	return 0;
	
}
