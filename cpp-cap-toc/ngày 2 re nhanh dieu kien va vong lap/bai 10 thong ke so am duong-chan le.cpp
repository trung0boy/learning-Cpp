#include <iostream>
using namespace std;

int main(){
	int n,chan,le,am,duong;
	while (cin >> n && n != 0){
		if (n%2==0){
			chan +=1;
		} else if (n!=0){
			le +=1;
		}
		if (n>0){
			duong +=1;
		} else if (n!=0){
			le += 1;
		}
	}
	cout << chan << le << am << duong;
}

