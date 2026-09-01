#include <iostream>
using namespace std;

int main(){
	int a,b,c;
	cin >> a,b,c;
	int max = a;
	if (b>max)
		max=b;
	} else if (c>max){
		max=c;
	}
	cout <<max<<endl;
}
