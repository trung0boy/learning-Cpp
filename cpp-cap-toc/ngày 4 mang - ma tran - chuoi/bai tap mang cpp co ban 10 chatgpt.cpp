#include <iostream>
#include <algorithm>
using namespace std;

void input(int A[],int n){ // nhap mang
	for (int i=0;i<n;i++){
		cin >> A[i];
	}
}

void out(int A[], int n){ // in ket qua ra man hinh
	for (int i=0;i<n;i++){
		cout << A[i] << " " ;
	}
	cout << '\n';
}

void TongList(int A[], int n){ // tinh tong ca mang
	int tong;
	for (int i=0;i<n;i++){
		tong+=A[i];
	}
	cout << tong << '\n';
}

void trungbinhcong(int A[], int n){ // tinh trung binh cong.
	int tong;
	for (int i=0;i<n;i++){
		tong+=A[i];
	}
	cout << tong/n << '\n';
}

void CountChanLe(int A[], int n){ // dem so luong so chan, so luong so le
	int chan,le = 0;
	for (int i=0; i<n;i++){
		if (A[i]%2==0){
			chan ++;
		} else{
			le++;
		}
	}
	cout << " so luong Chan: " << chan << ". so luong Le: " << le << '\n';
}	

void CountAmDuong(int A[], int n){ // dem so luong so am, so luong so duong
	int am, duong = 0;
	for (int i=0; i<n;i++){
		if (A[i]>=0){
			duong++;
		} else{
			am++;
		}
	}
	cout << " so luong so Duong: " << duong<< ". so luong so Am: " << am << '\n';
}

void seachIndex(int A[],int n, int value) { // tim vi tri cua value xuat hien dau tien trong danh sach
	bool checkindex = false; // kiem tra xem dax tim dc gia tri chua
	for (int i=0;i<n;i++){
		if (A[i]==value){
			cout << value << " o vi tri i = " << i << '\n';
			checkindex = true; // da tim dc value
			break;
		}
	}
	if (!checkindex){// ! = not
		cout << value << " khong co trong danh sach" << '\n';
	}
}



int main(){
	ios_base::sync_with_stdio(false); // toi uu toc do nhap xuat
	cin.tie(NULL);
	
	int n;
	cin >> n; // do lon
	int A[n];
	input(A,n); // nhap vao tu keyboad
	
	//1.in ra mang da nhap
	cout << " mang ma goc: " << '\n'; // '\n' xuong dong toi uu hon endl
	out(A,n); // in ra man hinh
	
	//2.tong mang
	cout << "tong mang" << '\n';
	TongList(A,n);
	
	//3.tinh trung binh cong
	cout << "trung binh cong" << '\n';
	trungbinhcong(A,n);
	
	//4,5. tim max min.
	cout << "max: "<< *max_element(A,A+n) << '\n'; // <algorithm>
	cout << "min: "<< *min_element(A,A+n) << '\n'; // <algorithm>
	
	//6,7 dem so chan - le
	CountChanLe(A,n);
	
	// 8,9 dem so am - duong
	CountAmDuong(A,n);
	
	//10. vi tri dau tien cua so x trong list
	seachIndex(A,n,12);
	
	return 0;
}
