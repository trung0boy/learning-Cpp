
#include <iostream>
#include <vector>
#include <algorithm> //find
#include <unordered_map>
#include <unordered_set>
using namespace std;

void input(vector<int> &A, int &n){
	A.resize(n);
	for (int i=0;i<n;i++){
		cin >> A[i];
	}
}

int main(){
	int n;
	cin >> n;
	vector<int> A;
	input(A,n);
	
	vector<int> kq;
	for (int x:A){
		auto check = find(kq.begin(),kq.end(),x); // find tra ve vi tri dau tien tim thay gia tri // neu khong thay tra ve vi tri cuoi cung
		if (check == kq.end()){; // neu find la chi so cuoi// nghia la gia tri chua co
			kq.push_back(x);	
		}
	}
	for (int x: kq){
		cout << x << " ";
	}
	return 0;
}
