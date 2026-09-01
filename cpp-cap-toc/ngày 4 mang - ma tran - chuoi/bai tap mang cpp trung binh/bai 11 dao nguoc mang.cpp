#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void input(int A[], int n){ // nhap vector bat buoc dung tham chieu //& de thay doi gia tri
	for (int i=0;i<n;i++){
		cin >> A[i];
	}
}

void out(int A[], int n){
	for (int i=0; i<n;i++){
		cout << A[i] << " " ;
	}
	cout << '\n';
}

void daomang(int A[],int n){
	for(int i=0;i< (n/2);i++){
		int temp = A[i];
		A[i] = A[n-1-i];
		A[n-1-i] = temp;
	}
	
}


int main(){
	ios_base::sync_with_stdio(false);
	
	int n;
	cin >> n;
	int A[n];
	input(A,n);
	daomang(A,n);
	out(A,n);
	
	

	
	return 0;
}
