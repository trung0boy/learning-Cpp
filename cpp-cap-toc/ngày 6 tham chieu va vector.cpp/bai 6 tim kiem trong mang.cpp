#include <iostream>
#include <vector>
#include <algorithm>
#include <utility> // pair // tra ve nhieu vector
using namespace std;
// tim kiem tuyen tinh // duyet tu dau den cuoi mang

void input(vector<int> &A,int n){
	A.resize(n);
	for (int i = 0;i<n;i++){
		cin >> A[i];
	}
}

 // timf kiem nhi phan //  yeu cau mang da xap xwp

int main(){
	int n,x;
	cin >> n;
	cin>>x;
	vector<int> A;
	input(A,n);
	
	bool check = false;
	for (int i: A){
		if (i == x){
			cout << "co" ;
			break;
			check = true;
		}
	}
	if (check){
		cout << "ko";
	}
	return 0;
	
	
	
}
