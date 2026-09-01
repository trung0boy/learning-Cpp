#include <iostream>
using namespace std;
int max2(int a, int b){ //tim max nap chong 2 so
	return a>b ? a:b;
}
int max3(int a, int b, int c){
	return max3(max3(a,b), c);
}
int main (){
	cout << max3(2,4,5) ;
	return 0;
}
