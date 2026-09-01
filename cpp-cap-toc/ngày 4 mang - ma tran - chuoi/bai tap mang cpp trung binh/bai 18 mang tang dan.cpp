#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

void input(vector<int> &A, int &n){
	A.resize(n);
	for (int i=0; i<n; i++){
		cin >> A[i];
	}
}
void out(vector<int> &A){
	for (int x:A){
		cout << x;
	}
}


bool tangdan(vector<int> &A, int n){ 
	for (int i=1; i<n; i++){ 
		if (A[i] < A[i-1]){ // khi ham ko tang tra ve sai
			return false;
		}
	}
	return true;
}

int main(){
	int n;
	cin >> n;
	vector<int> A;
	input(A,n);
	cout << tangdan(A,n);
}
