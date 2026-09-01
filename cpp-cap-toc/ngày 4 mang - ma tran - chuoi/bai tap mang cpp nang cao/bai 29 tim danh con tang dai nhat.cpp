#include <iostream>
#include <vector>

using namespace std;
void input(vector<int> &A, int n){
	A.resize(n);
	for (int i= 0; i < n; i++){
		cin >> A[i];
	}
}


int main(){
	int n;
	cin >> n;
	vector<int> A;
	input(A,n);
	
	int len = 1;
	int maxlen = 1;
	int index = 0;
	
	for (int i=1;i<n;i++){
		if(A[i] >= A[i-1]){
			len+=1;
			if (len > maxlen){
				maxlen = len;
				index = i; // chi so cuoi cung cua day tang dai nhat
			}
		}
		else{
			len=1;
		}
	}
	cout << maxlen << '\n';
	for (int i=index-maxlen+1; i <= index; i++){
		cout << A[i] << " " ;
	}
	return 0;
}
