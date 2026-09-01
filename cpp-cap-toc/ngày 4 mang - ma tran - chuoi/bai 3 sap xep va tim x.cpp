#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// int sort(int A[],n){
// 	if (A.length() <= 1{
// 		return A;
// 	}
// 	k = A[(int)A.length()/2)];
// 	int left[] = {}
// }

void input(int A[],int n){
	for (int i=0; i<n;i++){cin >> A[i];}
}
void output(int A[],int n){
	for (int i=0;i<n;i++){
		cout << A[i];
	}
}
int main (){
	int n;
	cout <<"nhap n: "; cin>>n;
	int A[n];
	input(A,n);
	sort(A,A+n); // algirithm
	reverse(A,A+n); // ham dao chieu cua algorithm
	output(A,n);	
}
