#include <iostream>
using namespace std;

bool isprime(int n){ // kiem tra nguyen to
	if (n<2) return false;
	for (int i=2;i*i <= n; i++){
		if (n%i==0) return false;
	}
	return true;
}

int* listprimes(int n, long long& count){
	for (int i=2;i<=n;i++){ // dem so luong va cung de lay so luong cap mang dong
		if (isprime(i)){
			count++;
		}
	}
	
	int* arr = new int[count]; // cap phat mang dong
	int index = 0;
	
	for (int i = 2; i<= n; i++){
		if (isprime(i)){
			arr[index++] = i;
		}
	}
	return arr;
	
}

int main(){
	int n=1000000;
	//cin >>n;
	long long count = 0;
	int* list = listprimes(n,count);
	
	for (int i=0; i<count; i++){
		cout << list[i] << " ";
	}
	cout << '\n';
	cout << count;
	delete[] list;
	list = nullptr;
	return 0;
}
