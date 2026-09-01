#include <iostream>
using namespace std;

int main(){
	int n;
	cin>>n;
	
	int* arr = new int[n]; // cap phat mang dong
	
	for (int i = 0; i<n;i++){
		cin>> arr[i];
	}
	
	int sum=0; // tong
	for (int i = 0; i<n;i++) sum+= arr[i]; // cach viet ngan gon
	
	cout << sum ;
	delete[] arr;
	return 0;
}
