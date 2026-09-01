// delta = b^2 -4ac
// delta < 0 vo nghiem
// delta = 0 nghiem kep -b/2a
//delta > 0 2 nghiem
// x1 = -b^2 + sqrt(delta)/2a 
// x1 = -b^2 - sqrt(delta)/2a 

#include <iostream>
#include <cmath>
using namespace std;




int main(){
	int a,b,c;
	cin >> a; cin>>b;cin>>c;
	
	if (a==0){
		cout << "phuong tring bac nhat x = " << -c/b;
	}else {
		int delta = b*b - 4*a*c;
		if (delta < 0){
			cout << "phuong trinh vo nghiem ";
		} else if (delta == 0){
			cout << "phuong trinh co nghiem kep x = " << -b/(2*a);
		} else {
			cout << "phuong trinh co hai nghiem x1 = " << (-(b*b)+ sqrt(delta))/(2*a) << " va x2 = " << (-(b*b)- sqrt(delta))/(2*a);
		}
		
	}
}

