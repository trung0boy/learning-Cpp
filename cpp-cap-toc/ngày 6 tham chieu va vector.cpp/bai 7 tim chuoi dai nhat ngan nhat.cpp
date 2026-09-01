#include <iostream>
#include <vector>
#include <algorithm>
#include <utility> // pair // tra ve nhieu vector
#include <string>
using namespace std;

int main(){
	int n;
	cin >> n;
	cin.ignore(32767,'\n'); // bo qua toan bo dau xuong dong thua
	vector<string> A;
	A.resize(n);
	for (int i =0;i<n;i++){
		getline(cin, A[i]); // nhap bo qua khoang trang
	}
	int ma = -1e9;
	int mi = 1e9;
	for (string x: A){
		int k = x.length();
		ma = max(ma,k);
		mi = min(mi,k);
		
	}
	cout << ma << " " << mi;
}

