//phuong an
//ho 2 bien chi so A[i] B[j]
// so sanh A[i] vaf B[j]
// so nao nho hon push_back truoc
#include <iostream>
#include <vector>
#include <algorithm> //find
using namespace std;

void inputA(vector<int> &A, int &n){
	A.resize(n);
	for (int i=0;i<n;i++){
		cin >> A[i];
	}
}
void inputB(vector<int> &B, int &m){
	B.resize(m);
	for (int i=0;i<m;i++){
		cin >> B[i];
	}
}
int main(){
	int n,m;
	cin >> n;
	cin >> m;
	vector<int> A;
	inputA(A,n);
	vector<int> B;
	inputB(B,m);
	
	int i = 0;
	int j = 0;  
	vector<int> kq;
	
	while (i<n && j<m){ // dong thoi hai mang con phan tu
		if (A[i] < B[j]){
			kq.push_back(A[i]);
			i++;
		} else{
			kq.push_back(B[j]);
			j++;
		}
	}
	
	// neu mot trong 2 mang con phan tu thif them noi vao cuoi
	while (i<n){
		kq.push_back(A[i]);
		i++;
	}
	while (j<m){
		kq.push_back(B[j]);
		j++;
	}
	
	
	
	for (int x : kq){
		cout << x << " ";
	}
	
	
	
	
	
	
	
	return 0;
}
