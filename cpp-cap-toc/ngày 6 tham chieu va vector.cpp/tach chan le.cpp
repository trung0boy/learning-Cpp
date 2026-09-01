#include <iostream>
#include <vector>
#include <algorithm>
#include <utility> // pair // tra ve nhieu vector
using namespace std;


void input(vector<int> &A,int n){
	A.resize(n);
	for (int i = 0;i<n;i++){
		cin >> A[i];
	}
}

pair<vector<int>, vector<int>> gettwovector(vector<int> &A){
	vector <int> chan;
	vector <int> le;
	for (int x : A){
		if (x%2==0){
			chan.push_back(x);
		} else{
			le.push_back(x);
		}
	}
	return{chan,le};
}
int main(){
	int n;
	cin >> n;
	vector<int> A;
	input(A,n);
	
	auto result = gettwovector(A);
]
	for (int x : result.first){
		cout << x << " ";
	}
	cout << '\n';
	for (int x : result.second){
		cout << x << " ";
	}
}
