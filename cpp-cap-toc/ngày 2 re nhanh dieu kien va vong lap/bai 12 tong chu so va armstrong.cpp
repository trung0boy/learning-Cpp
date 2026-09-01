#include <iostream>
using namespace std;



long long tongchuso(long long n){ // ham tinh tong chu so
	long long temp = 0;
	while (n!=0){
		temp += n%10;
		n/=10;
	}
	return temp;
}

long long tinhluythua(long long a, long long n){ // tinh luy thua
	long long tong=1;
	for (int i=1; i<=n; i++){
		tong*=a;
	}
	return tong;
}

long long soluongchuso(long long n){ // dem so luong chu so
	long long kt=0;
	while (n!=0){
		kt+=1;
		n/=10;
	}
	return kt;
}

long long armstrong(long long a){ // armstrong
	long long n = soluongchuso(a);
	long long arm = 0;
	while (a != 0){
		int b = a%10;
		arm += tinhluythua(b,n);
		a/=10;
	}
	return arm;
}

int main (){
	long long n;
	cin >> n;
	long long tong = tongchuso(n);
	cout << "tong chu so: " <<tong << endl;
	if (n == armstrong(n)){
		cout << n << " la so armstrong" << endl;
	} else{
		cout << n << " khong phai la so armstrong" << endl;
	}	
	return 0;
}
