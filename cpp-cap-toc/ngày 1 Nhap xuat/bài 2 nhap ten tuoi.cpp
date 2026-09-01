#include <iostream>
#include <string> // hàm chuoi
using namespace std;

int main(){
	string ten; // tên là kieu du lieu str
	int tuoi; //int
	cout << "nhap ten cua ban"<<endl;
	getline(cin,ten); //nhâp trên môt dòng bo qua dau space
	cout << "nhap tuoi cua ban"<< endl;
	cin >> tuoi;
	cout << "ban ten la " << ten << tuoi << " tuoi " << endl;
	return 0;
}
