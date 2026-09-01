#include <iostream>
using namespace std;

int main(){
	while (true) {
		int a,nhietdo;
		cout << "chon don vi can doi" << endl;
		cout << "C sang F chon: 1 " << endl;
		cout << "F sang C chon: 2 " << endl;
		cin >> a;
		if (a==1) {
			cout << "nhap nhiet do ";
			cin >> nhietdo;
			cout << "nhiet do la f : " << 32 + ((9*nhietdo)/5) << endl;
			cout << " " << endl;
		} else if (a==2){
			cout << "nhap nhiet do ";
			cin >> nhietdo;
			cout << "nhiet do la c : " << (nhietdo - 32)*5 / 9 << endl;
			cout << " " << endl;
			break;
		};
	};
	return 0;
}

