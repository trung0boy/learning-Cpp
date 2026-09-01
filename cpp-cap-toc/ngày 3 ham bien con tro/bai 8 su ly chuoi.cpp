#include <iostream>
#include <cctype>
#include <string>
using namespace std;
// tolower chuyen chu hoa thanhf chu thuong theo chi so
//
string tolowercase(string s){ // chuyen chuoi sang chu thuong
	for(int i=0; i<s.length();i++){
		s[i] = tolower(s[i]);
	}
	return s;
}

int demnguyenam(const string &s){ //dem nguyen am
	string sThuong = tolowercase(s);
	int dem=0;
	for (int i=0; i< sThuong.length(); i++){
		char c = sThuong[i];
		if (c=='a' || c=='e'|| c=='i' || c=='o' || c=='u'){//nguyen am
			dem++;
		}
	}
	return dem;
}

int main (){
	string s;
	cout << "nhap chuoi : "; getline(cin, s);
	int songuyenam = demnguyenam(s);
	string sau = tolowercase(s);
	cout << "so nguyen am: " << songuyenam << " chuoi : " << sau << endl;
	
}
