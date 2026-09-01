#include <iostream>
#include <cmath>
using namespace std;

void timmaxmin(int* arr, int n, int* max, int* min){
	for (int* p = arr; p < arr +n; p++){
		if (*p > *max){
			*max = *p;
		}
		if ( *p < *min){
			*min = *p;
		}
	}
}

int main(){
	int n;
	cin >> n;
	
	int* A = new int[n]; //khoi tao mang dong
	for (int i = 0; i<n;i++){
		cin>> A[i];
	}
	
	int ma = -1e9;
	int mi = 1e9;
	timmaxmin(A,n,&ma,&mi);
	
	cout << "max: " << ma << '\n';
	cout << "min: " << mi << '\n';
	return 0;
}
