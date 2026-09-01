#include <iostream>
using namespace std;

int main(){
	long long n=1000000000;
	long long a=0;
	//cin >> n;
	for (int i=1; i<=n; i++){
		a+=i;
	}
	cout << a;
	return 0;
}
