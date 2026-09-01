#include <iostream>
#include <vector>
#include <algorithm>
#include <utility> // pair // tra ve nhieu vector
#include <string>
using namespace std;

int main(){
	int n,m;
	cin >> n >> m;
	vector<vector<int>> A(n,vector<int>(m)); // mang 2 chieu // ma tran
	for (int i = 0; i<n;i++){
		for (int j=0; j<m;j++){
			cin >> A[i][j];
		}
	}
	for (int i =0; i<n; i++){
		int sum = 0;
		for (int j =0; j<m; j++){
			sum += A[i][j];
		}
		cout << sum << " ";
	}
	return 0;
}

