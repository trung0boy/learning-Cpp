#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;

struct phanso{ // dinh nghia
	int tu;
	int mau;
};

int timuoc(int a, int b){ //timuoc
	a=abs(a);
	b=abs(b);
	while (b!=0){
		int r = a % b;
		a=b;
		b = r;
	}
	return a;
}

void nhap(phanso &ps){
	cout << " tu so : ";
	cin >> ps.tu;
	do {
		cout << " mau so " ;
		cin >> ps.mau;
		if (ps.mau== 0){
			cout << " nhap lai mau ";
		}
	} while(ps.mau ==0 );
	

}

void xuat(phanso &ps){
	if (ps.mau < 0){
		cout << -ps.tu << "/" << -ps.mau;
	} else if (ps.mau == 1){
		cout << ps.tu;
	} else {
		cout << ps.tu << "/" << ps.mau;
	}
}

void rutgon(phanso &ps){
	int ucln = timuoc(ps.tu,ps.mau);
	ps.tu /= ucln;
	ps.mau /= ucln;
}


int main (){
	int n;
	cout << "nhap so luong phan so: " << '\n';
	cin >> n;
	
	vector<phanso> listps(n);
	for (int i = 0; i<n;i++){
		cout << " nhap phan so " << '\n';
		nhap(listps[i]);
	}
	cout << '\n';
	
	for (int i = 0;i<n;i++){
		rutgon(listps[i]);
	}
	cout << '\n';
	for (int i = 0; i<n;i++){
		xuat(listps[i]);
		cout << '\n';
	}
	return 0;
}
