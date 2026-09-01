#include <iostream>
using namespace std;

double tinhsomu(double a,int n){ //tinh so mu 
	double temp=1;
	for (int i =1; i<=n; i++){
		temp*=a;
	}
	return temp;
}
double tinhlai(double tiengoc, double lai, int nam=1){ //tinh lai
	return tiengoc * (tinhsomu(1+lai,nam));
}

int main(){ // main
	double tiengoc,laisuat,nam;
	cin >> tiengoc;
	cin >> laisuat;
	cin >>nam;
	cout << tinhlai(tiengoc,laisuat,nam);
	return 0;
}
