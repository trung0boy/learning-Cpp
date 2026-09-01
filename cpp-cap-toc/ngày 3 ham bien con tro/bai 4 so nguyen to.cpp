#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

bool ktnguyento(int n){ // kt 1 so xem phai nguyen to khong
	if (n<2){return false;}
	for (int i=2; i <= (int)pow(n,0.5);i++){
		if (n%i==0){return false;}
	}
	return true;
}
void lietkenguyento(int a, int b){ // liet ke nguyen to
	for (int i=a;i<=b;i++){
		if (ktnguyento(i)){
			cout << i << endl;
		}
	}
}
int main(){
	int a,b;
	cin >> a;cin >>b;
	lietkenguyento(a,b);
	return 0;
}
