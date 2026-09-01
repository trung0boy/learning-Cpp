//I.mang 1 chieu.
int A[100] // mang 100 phan tu - chua co gia tri
int B[5] = {1,2,3,4,5} //khoi tao day du
int C[5] = {1,2,3} // {1,2,3,0,0} tu dong dien 0
int D[] = {1,2,3} // tu suy ra kich thuoc la 3
//truy xuat:
A[i]


//II.mang 2 chieu (ma tran).
int matrix[3][4] //3 hang - 4 cot
int A[2][3] = {{1,2,3}, {4,5,6}}
//truy xuat:
A[i][j]


//III. mang va ham.
//ruyen con tro kem kich thuoc.
//cac cach khai bao:
void inMang(int A[], int n){...} // pho bien nhat
void inMang(int* B), int n){...} //tuong duong, ro rang la con tro.
void inMang(int C[10], int n){...} //so 10 bi bo qua, chi co y nghia goi nho (so 10 khong co tac dung).
//truyen mang 2 chieu:
void inMang(int matrix[][10],int n) // bat buoc chi dinh so cot //hoac con tro kep


//IV.chuoi.
char s1[100] ="hello"; // {'h','e','l','l','o','\0',...}
char s2[] ="world" // tu suy ra do dai 6 (5 + '\0')
// su dung thu vien:
<cstring> or <string.h>


