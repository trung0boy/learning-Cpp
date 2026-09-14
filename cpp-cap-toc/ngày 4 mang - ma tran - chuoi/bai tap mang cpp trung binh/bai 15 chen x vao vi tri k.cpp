#include <bits/stdc++.h>
//#include <iostream>
//#include <vector>
//#include <algorithm>
using namespace std;

void input(vector<int> &A, int &n){
	A.resize(n);
	for (int i = 0; i<n; i++){
		cin >> A[i];
	}
}

void out(vector<int> &A){
	for (int x:A){
		cout << x << " ";
	}
	cout << '\n';
}

int main(){
	ios_base::sync_with_stdio(false);  //tat de tang toc do nhap xuat
	int n,k;
	cin >> n;
	cin >> k;

	vector<int> A;
	input(A,n);
	A.insert(A.begin() + k, 99); // them phan tu vao vi tri thu k
	out(A);
	return 0;

}
