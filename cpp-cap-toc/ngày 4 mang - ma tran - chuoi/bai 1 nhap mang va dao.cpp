#include <iostream>
using namespace std;




void inmang(int A[], int n){
	for (int i = 0; i<n;i++){ // in mang
		cout << A[i] << " ";
	}
	cout << endl;
}

int main(){
	int n;
	int A[100];
	cout << "nhap n: " ; cin >> n;
	for (int i =0;i<n;i++){ // nhap mang - nhap tung so
		cout << "A[" << i << "] = " ;
		cin >>A[i];
	}
	inmang(A,n);

	for (int i= 0; i< n/2;i++){
		int temp = A[i]; //luu lai gia tri tai A[i] truoc khi thay doi
		A[i] = A[n-1-i]; // dao doi sung
		A[n-1-i] = temp;
	}
	inmang(A,n);
	
	return 0;
}
