#include <iostream>
#include <vector>
#include <algorithm>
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

int patition(vector<int> &A,int low, int hight){
	int pivot = A[hight];
	int i = low-1;
	for (int j=low,j<=hight, j++){
		if (A[j] <= pivot){
			i++;
			swarp(A[i]; A[n-1-i]);
		}
	}
	swap(A[i+1, A[n-1-i]]);
	return (i+1)
}
void quicksort(vector<int> &A, int left int right){
	if (left <=right){
		pivot = patition(A,left, pivot -1);
		quicksort(A,left,pivot+1);
		quicksort(A,pivot-1,right);
	}
}
int main(){
	ios_base::sync_with_stdio(false);  //tat de tang toc do nhap xuat
	int n;
	cin >> n;
	
	vector<int> A;
	input(A,n);
	quicksort(A,0,n-1)
	out(A);
	return 0;
	
