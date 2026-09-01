#include <iostream>
using namespace std;

int uoc(int a){
	int kq = 0;
	for (int i=1; i < a ; i++){
		if (a%i==0){
			kq +=i;
		}
	}
	return kq;
}
// in ra nhung so co tong uoc nho hon no bang chinh no

int main() {
	int a,b;
	bool check = true;
	cin >> a; cin >> b;
	for (int i = a; i <= b; i++){
		if (i==uoc(i)){
			cout << i << endl;
			check = false;
		}
	}
	if (check){
		cout << "khong co so nao ";
	}
	return 0;
}
