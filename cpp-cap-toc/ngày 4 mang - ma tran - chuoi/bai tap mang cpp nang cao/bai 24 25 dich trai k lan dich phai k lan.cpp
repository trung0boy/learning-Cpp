#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;


void input(vector<int> &A, int &n){
	A.resize(n);
	for (int i=0;i<n;i++){
		cin >> A[i];
	}
}

void out(vector<int> A){
	for (int x:A){
		cout << x << " ";
	}
	cout << '\n';
}
// cach 1:
// luu bien o dau/cuoi vao mot bien
// chay k lan
// moi lan doi cho bien truoc/sau vao vi tri j
void dichleft(vector<int> &A, int &k){ // left
	for (int i=1; i<=k;i++){
		int temp = A[0];
		for (int j = 0; j < A.size()-1;j++){
			A[j] = A[j+1];
		}
		A[A.size()-1] = temp;
	}
}
void dichright(vector<int> &A, int &k){ //right
	for (int i=1; i<=k;i++){
		int temp = A[A.size()-1];
		for (int j = A.size()-1; j >= 0;j--){
			A[j] = A[j-1];
		}
		A[0] = temp;
	}
}


int main(){
	int n,k;
	cin >> n;
	cin >> k;
	vector<int> A;
	input(A,n);
	
	dichright(A,k);
	out(A);

	return 0;
	
	
}








