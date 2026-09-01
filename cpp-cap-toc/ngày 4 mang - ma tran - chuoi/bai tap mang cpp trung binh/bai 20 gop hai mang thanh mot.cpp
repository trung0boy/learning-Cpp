#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void input1(vector<int> &A1, int &n1){
	A1.resize(n1);
	for (int i=0;i<n1;i++){
		cin >> A1[i];
	}
}
void input2(vector<int> &A2, int &n2){
	A2.resize(n2);
	for (int i=0;i<n2;i++){
		cin >> A2[i];
	}
}
void out(vector<int> A){
	for (int x:A){
		cout << x << " ";
	}
}


int main(){
	ios_base::sync_with_stdio(false);
	int n1,n2;
	cin >> n1;
	cin >> n2;
	vector<int> A1;
	vector<int> A2;
	input1(A1,n1);
	input2(A2,n2);
	
	vector<int> C;
	C.resize(n1+n2);
	C.insert(C.end(),A1.begin(),A1.end());
	C.insert(C.end(),A2.begin(),A2.end());
	out(A1);
	out(A2);
	
	return 0;
}
