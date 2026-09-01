#include <iostream>
using namespace std;

int daonguocso(int n){ //dao nguoc so
    int temp = 0;
    while (n!=0){
       temp = temp*10 + n%10;
       n/= 10;
    }
    return temp;

}
int tongchuso(int n){ // tong chu so 
    int temp = 0;
    while (n!=0){
        temp += n%10;
        n/=10;
    }
    return temp;
}
int slove(int n){ // tong ham
    return daonguocso(tongchuso(n));
}
int main(){ //main
    int n;
    cin>> n;
    cout << slove(n);
    return 0;

}
