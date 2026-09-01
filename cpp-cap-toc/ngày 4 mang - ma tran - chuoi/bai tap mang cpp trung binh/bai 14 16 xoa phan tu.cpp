#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void input(vector<int> &A, int &n){ // nhap vector bat buoc dung tham chieu //& de thay doi gia tri
	A.resize(n); // cap nhat du do rong cho list
	for (int i=0;i<n;i++){
		cin >> A[i];
	}
}

void out(const vector<int> &A){
    for (int x : A){
        cout << x << " ";
    }
    cout << '\n';
}


void xoaphantutaivitri(vector<int> &A, int k){ //k: vi tri can xoa
	A.erase(A.begin() + k); // xoa phan thua(vi tri dau tien + vi tri k)
}

void xoamoix(vector<int> &A, int &n, int x){
	A.erase(remove(A.begin(),A.end(),x), A.end()); // xoa tat ca gia tri bang x ra khoi vector
}




int main(){
	ios_base::sync_with_stdio(false);
	
	int n;
	int vitri = 3;
	cin >> n;
	vector<int> A;
	input(A,n);
	//xoaphantutaivitri(A,vitri);
	xoamoix(A,n,2);
	out(A);
	return 0;
}
