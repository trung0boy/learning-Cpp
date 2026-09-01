#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map> // giong dict trong python {a:x, b:y} dang counter()
using namespace std;

void input(vector<int> &A, int &n){
	A.resize(n);
	for (int i=0;i<n;i++){
		cin >> A[i];
	}
}

void out(vector<int> A){
	for (int x:A){
		cout << x << " ";
	}
	cout << '\n';
}

void dirc(unordered_map<int,int> &dictA, vector<int> &A){
	for (int x: A){
		dictA[x]++;
	}
}

int main(){
	ios_base::sync_with_stdio(false);
	int n;
	cin >> n;
	vector<int> A;
	input(A,n);
	
	unordered_map<int, int> dictA; // khai bao dang dict
	
	dirc(dictA, A);
	
	int dem=0;
	int value;
	for (const auto &key: dictA){
		cout << key.first << ":" <<key.second << '\n';
		if (dem < key.second) {
			dem = key.second;
			value = key.first;
		}
	}
	
	out(A);
	cout << value << " xuat hien " << dem << '\n';
	
	return 0;
}
