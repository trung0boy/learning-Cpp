#include <iostream>
using namespace std;

int main(){
	int n,m;
	cin >> n>>m;
	
	int* A = new int[n];
	int* B = new int[m];
	int* C = new int[m+n];

	for (int i = 0; i<n; i++){
		cin >> A[i];
	}

	for (int i = 0; i<m; i++){
		cin >> B[i];
	}

	int index = 0;
	for (int i=0;i<n;i++){
		C[index] = A[i];
		index++;
	}

	for (int i=0;i<n;i++){
		C[index] = B[i];
		index ++;
	}

	for (int i=0; i < n+m; i++){
		cout << C[i] << " ";
	}
	delete[] A;
	delete[] B;
	delete[] C;
	return 0;
}
