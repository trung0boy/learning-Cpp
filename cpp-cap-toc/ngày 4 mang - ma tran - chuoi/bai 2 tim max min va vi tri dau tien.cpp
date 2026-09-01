#include <iostream>
#include <cmath>
using namespace std;


void timmaxmin(int A[], int n){ // tim max min
	int max,min = A[0];
	int iMin,iMax = -1;
	for (int i = 0; i<n;i++){
		if (A[i] > max){
			max =A[i];
			iMax = i;
		}
		if (A[i] < min){
			min =A[i];
			iMin = i;
		}
	}
	cout << "max: " << max << " tai: " << iMax << " va min: " << min << " tai: " << iMin ;
}


int main(){
	int n;
	cin >> n;
	int A[n];
	for (int i =0;i<n;i++){
		cout << i << " : "; cin >> A[i];
	}
	timmaxmin(A,n);

	return 0;
}
