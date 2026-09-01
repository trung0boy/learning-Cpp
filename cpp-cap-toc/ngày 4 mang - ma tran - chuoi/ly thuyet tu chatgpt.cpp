#include <iostream>
#include <algorithm>
using namespace std;
void out(int A[],int n){
	for (int i=0;i<n;i++){
		cout <<i;
	}
}
int main(){
	int A[] ={1,2,3};
	int len = sizeof(A)/sizeof(A[0]);
	cout << len ;
	swap(A[i],A[j]) //doi cho 2 phan tu;
	sort(A,A+n); // sap xep tang dan
	sort(A, A+n,greater<int>()); //sap xep giam dan
	reverse(A,A+n); // dao nguoc mang.
	int mx = max_element(A,A+n) //max
	int mi = min_element(A,A+n) // min 
	max(A);
	min(A);
	fill(A,A+n,5) // gan toan bo mang >> 5,5,5,5,5
	lower_bound(A,A+n,5) // tra ve vi tri dau tien >= 5;
	upper_bound(A,A+n,5) // tra ve vi tri dau tien > 5
	count(A,A+n,8) // dem so lan xuat hien cua 8
	find(A,A+n,8); //tim phan tu dau tien
	
	return 0;
}




