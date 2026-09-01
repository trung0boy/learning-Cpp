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
	cout << '\n';
}
\

int main(){
	int n;
	cin >> n;
	vector<int> A;
	input(A,n);
	out(A);
	
	vector<int> le;
	vector<int> chan;
	for (int x:A){ //tach chan le
		if (x%2==0){
			chan.push_back(x);
		} else {
			le.push_back(x);
		}
	}
	
	for (int x:chan){ // in chan
		cout << x << " " ;
	}
	cout <<'\n';
	for (int x:le){ //in le
		cout << x << " " ;
	}
	return 0;
	
	
}








