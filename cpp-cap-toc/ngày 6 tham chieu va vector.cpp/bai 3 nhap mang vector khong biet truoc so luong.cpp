#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
	int x;
	vector<int> A;	
	while (cin >> x  && x != 0){ // nhap cho den khi gap so 0 thi dung
		A.push_back(x);
	}
	int tong = 0;
	for (const int x: A){
		tong += x;
		cout << x << " ";
	}
	cout << '\n';
	cout << tong;
	return 0;
	
}
