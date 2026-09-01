#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void input(vector<int> &A, int &n){
	A.resize(n);
	for (int i=0;i<n;i++){
		cin >> A[i];
	}
}
void out(vector<int> &A){
	for (int x:A){
		cout << x << " ";
	}
}
bool mangdoixung(vector<int> &A, int &n){ // kiem tra doi xung
	for (int i = 0 ;i<n/2; i++){
		if (A[i] != A[n-1-i]){ // khong doi xung >>> tra ve ngay
			return false;
		}
	}
	return true;
}
int main(){
	ios_base::sync_with_stdio(false);
	int n;
	cin >> n;
	vector<int> A;
	input(A,n);
	
	
	cout << mangdoixung(A,n);
	
	return 0;
}
