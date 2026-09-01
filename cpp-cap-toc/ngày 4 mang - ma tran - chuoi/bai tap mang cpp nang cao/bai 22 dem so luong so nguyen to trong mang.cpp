#include <iostream>
#include <vector>
#include <cmath>
#include <unordered_map> // dang dict
#include <unordered_set> // chuyen tanh set de tang toc do kiem tra
#include <algorithm>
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

vector<int> etarosthenes(int n){ // sang nguyen to
	vector<bool> prime(n+1,true); // gan n phan tu True
	vector<int> arrayprime; 
	for (int i=2; i*i <= n+1; i++ ){
		if (prime[i]){
			for (int j = i*i; j <=n; j += i){ // 
				prime[j] = false;
			}
		}
	}
	for (int i=2; i<=n; i++){
		if (prime[i]){
			arrayprime.push_back(i);
		}
	}
	return arrayprime;
}



int main(){
	
	int n;
	cin >> n;
	vector<int> A;
	input(A,n);
	out(A);
	
	auto ma = max_element(A.begin(),A.end()); // chay tu dau mang den cuoi mang //algorithm
	vector<int> array = etarosthenes(*ma); //sang nguyuen to //*ma giai tham chieu 
	unordered_set<int> setarray(array.begin(),array.end()); // chuyen thanh set // tim kiem O(1)
	
	
	unordered_map<int,int> dictA;
	for (int x: A){
		dictA[x] ++;
	}
	
	
	
	long long dem=0;
	for (auto const &val : dictA){
		if (setarray.count(val.first)){ // neu so val.first co trong setarray O(1)
			dem += val.second;
		}
		cout << " mang kq : " << val.first << " : " << val.second << '\n'; 
	}
	
	cout << dem << '\n'; // so luong cuoi cung
	return 0;
	
	
}








