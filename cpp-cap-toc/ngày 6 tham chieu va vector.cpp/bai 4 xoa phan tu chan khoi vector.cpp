#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


void input(vector<int> &A,int n){
	A.resize(n);
	for (int i = 0;i<n;i++){
		cin >> A[i];
	}
}
void removeeven(vector<int> &A){
	for (int i = A.size()-1; i>=0; i--){
		if (A[i]%2==0){
			A.erase(A.begin()+i); // xoa phan tu tai vi tri i
		}
	}
}
int main(){
	int n;
	cin >> n;
	vector<int> A;
	input(A,n);
	removeeven(A);
	for (const int x:A){
		cout << x << " ";
	}
	return 0;
	
}
