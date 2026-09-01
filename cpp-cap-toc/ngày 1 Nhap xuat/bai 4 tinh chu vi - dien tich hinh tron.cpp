#include <iostream>
#include <cmath> (math python) // so pi: M_PI
using namespace std;

int main () {
	const double PI = 3.141592; // counst gán giá tri và không thê thay doi
	double r;
	cout << " nhap ban kinh r " << endl;
	cin >> r;
	cout << "chu vi  " << 2 * M_PI * r << endl;
	cout << "dien tich " << PI * r * r << endl;
	return 0;
}
