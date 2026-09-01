#include <iostream>
#include <cmath>
using namespace std;

int main (){
	int n;
	cin >> n;
	if (n<2){
		cout <<"khong phai guyen to";
		return 0;
	}
	for (int i = 2 ; i <= (int)pow(n,0.5); i++){ // pow(a,n) ham math tinh luy thua a**n python;
		if (n%i==0){
			cout << " khong phai nguyen to";
			break;
		}
	}
	cout << " la so nguyen to";
	return 0;
	
}
