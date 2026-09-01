//phuong an.
// K : tong can tim ;
// K = a + b
// a = K - b
// lay tong tru di mot so
//neu so con lai ton tai thi do chinh la ket qua.

//chuyem toan bo mang sang dict de dem so luong
// sau khi dem song
//phai chuyen so luong cua bien b =0

#include <iostream>
#include <vector>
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
	int K;
	cin >> n;
	cin >> K;
	vector<int> A;
	input(A,n);
	
	cout << "hoan thanh 1" << '\n';
	
	unordered_set<int> setA(A.begin(),A.end()); // chuyen thanh set
	unordered_map<int,int> dictA; // chuyen thanh dict ([A:B])
	for (int x: A){
		dictA[x] ++;
	}
	
	for (const auto &x: dictA){
		cout << x.first << " co " << x.second << '\n';
	} 
	cout << "hoan thanh 2" << '\n';
	
	long long dem=0;
	if ((K/2)*2 == K){ // neu chia nguyen khi nhan doi ma  van bang k thif thao man
		if (setA.count(K/2)){ // neu K/2 co trong setA thif to hop lay so luong
			dem += (n*(n-1))/2; // dem
			dictA[K/2] = 0; // cap nhat de khong cong them
		} 
	}
	
	cout << "hoan thanh 3" << '\n';
	
	for (auto const &x: dictA){ //
		cout << "hoan thanh 3.1" << '\n';
		if (setA.count(K - x.first)){ // neu K - x.first ton tai trong setA // 
			cout << "hoan thanh 3.2" << '\n';
			dem = dem + x.second * dictA[K - x.first]; // k - x.first
			cout << "hoan thanh 3.3" << '\n';
			dictA[x.first] = 0; // thay doi so luong sau khi da tong thanh 0
		}
	}
	
	cout << "hoan thanh 4" << '\n';
	
	cout << dem ; // ket qua cuoi cung
	
	
	return 0;
}
