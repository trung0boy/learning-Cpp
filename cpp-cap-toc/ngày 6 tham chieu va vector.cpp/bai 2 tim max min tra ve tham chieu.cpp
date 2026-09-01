#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int& maxelement(vector<int> &A){
//	cout << " 001";
	if (A.empty()) {
		cout << " rong";
	}
//	cout << " 002";
	return *max_element(A.begin(), A.end());
}
int& minelement(vector<int> &A){ //ham tra ve vi tri min
	if (A.empty()) {
		cout << " rong";
	}
	return *min_element(A.begin(), A.end()); 
}
int main(){
	int n;
	cin>>n;
	vector<int> A;
//	cout << " 00x";
	A.resize(n);
	for (int i = 0; i<n; i++){
		cin >> A[i];
	}
//	cout << " 000";
	maxelement(A) = 99; // thay doi gia tri tai do 
//	cout << " 003";
	minelement(A) = 88;
	for (const int x: A){
		cout << x << " ";
	}

	return 0;
}
