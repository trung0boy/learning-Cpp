#include <iostream>
using namespace std;


int main(){
	int n;
	cin >> n;
	int A[n];
	for (int i=0;i<n;i++){
		cin >> A[i];
	}
	
	int* l = A; // con tro l dang tro vao &a[0] // dau mang
	int*r = A+n-1; // con tro r dang tro vao &a[n-1] //cuoi mang
	while (l<r){
		int temp = *l;
		*l = *r;
		*r = temp;
		l++; // tien con tro 
		r--; // lui con tro
	}
	
	for (int* x = A; x < A+n; x++){ // duyet bang con tro
		cout << *x << " "; 
	}
	
	
	return 0;
}
