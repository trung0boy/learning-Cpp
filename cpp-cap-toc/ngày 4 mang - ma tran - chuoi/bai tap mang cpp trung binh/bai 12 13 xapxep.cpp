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


int partition(vector<int> &A, int low, int hight){
	int pivot = A[hight];
	int i = (low-1);
	for (int j=low; j<=hight-1; j++){ // phan tu nho hon pivot thi can dua ve dang truoc
		if (A[j] <= pivot){ 
			i++;
			swap(A[i],A[j]); // doi cho cho cac phan tu nho ve truoc pivot
		}
	}
	swap(A[i+1], A[hight]); // dua pivot ve dung vi tri
	return (i+1); // vi tri dung cua pivot
}

void quicksort(vector<int> &A, int left, int right){
	if (left < right){
		int pivot =partition(A,left,right); // pivot da ve dung vi tri
		
		quicksort(A,left,pivot-1); // phan chia de xap xep mang con
		quicksort(A,pivot+1,right);
	}
}

int main(){
	ios_base::sync_with_stdio(false);
	
	int n;
	cin >> n;
	vector<int> A;
	input(A,n);
	quicksort(A,0,n-1);
	out(A);
	return 0;
}

