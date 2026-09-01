#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;

struct daymothyer{ // dinh nghia
	int ngay;
	int thang;
	int nam;
};

bool nhuan(int nam){ //kiem tra nam nhuan
	if (nam%400==0 || (nam%4==0 & nam%100!=0 )){
		return true; // nam nhuan
	}
	return false;
}

bool hople(const daymothyer &dty){
	if (dty.thang == 2){ // rieng thang 2
		if (nhuan(dty.nam) == true){ // neu nam nhuan
			if (dty.ngay<=29 && dty.ngay >= 1){
				return true;
			} else {
				return false;
			}
		} else if (! nhuan(dty.nam)) { // neu khong phai nam nhuan
			if (dty.ngay<=28 && dty.ngay >= 1){
				return true;
			} else {
				return false;
			}
		}
	} else if (dty.thang ==1 || dty.thang==3 || dty.thang==5 || dty.thang==7 || dty.thang==8 || dty.thang==10 || dty.thang==12){
		if (dty.ngay <= 31 && dty.ngay >= 1){
			return true;
		} else {
			return false;
		}
	} else {
		if (dty.ngay <= 30 && dty.ngay >= 1){
			return true;
		} else {
			return false;
		}	
	}
}

void ngayhomsau(daymothyer &dty){
	if (hople(dty)){
		cout << " hom sau la: " << '\n';
		if ( dty.ngay == 31 && dty.thang == 12){
			dty.ngay = 1;
			dty.thang = 1;
			dty.nam +=1;
			cout << " ngay " << dty.ngay << " thang " << dty.thang << " nam " << dty.nam << '\n'; return;
		} else if (dty.thang == 2){
			if (nhuan(dty.nam)){
				if (dty.ngay < 29){
					dty.ngay += 1;
				} else{
					dty.ngay += 1;
					dty.thang += 1;
				}
				cout << " ngay " << dty.ngay << " thang " << dty.thang << " nam " << dty.nam << '\n'; return;
			} else{
				if (dty.ngay < 28){
					dty.ngay += 1;
				} else{
					dty.ngay += 1;
					dty.thang += 1;
				}
			}
			cout << " ngay " << dty.ngay << " thang " << dty.thang << " nam " << dty.nam << '\n'; return;
		} else if (dty.thang ==1 || dty.thang==3 || dty.thang==5 || dty.thang==7 || dty.thang==8 || dty.thang==10 || dty.thang==12){
			if (dty.ngay < 31){
				dty.ngay += 1;
			} else {
				dty.ngay +=1;
				dty.thang +=1;
			}
			cout << " ngay " << dty.ngay << " thang " << dty.thang << " nam " << dty.nam << '\n'; return;
		} else if (dty.thang==4 || dty.thang==6 || dty.thang==9 || dty.thang==11){
			if (dty.ngay < 30){
				dty.ngay += 1;
			} else {
				dty.ngay +=1;
				dty.thang +=1;
			}
			cout << " ngay " << dty.ngay << " thang " << dty.thang << " nam " << dty.nam << '\n'; return;
		}
		
		
	} else {
		cout << " ngay: " << dty.ngay << '\n';
		cout << " thang: " << dty.thang << '\n';
		cout << " nam: " << dty.nam << '\n';
		cout << " khong ton tai";
	}
}
int main(){
	daymothyer dty;
	cout << " ngay: "; cin >> dty.ngay;
	cout << " than: "; cin >> dty.thang;
	cout << " nam: "; cin >> dty.nam;
	ngayhomsau(dty);
	return 0;
	 
}
