/*Nhập 2 số nguyên, hoán đổi giá trị của chúng mà không dùng biến thứ 3.*/

#include <iostream>
using namespace std;

int main(){
int a, b;
cout << "Nhập a: ";
cin >> a;
cout << "Nhập b: ";
cin >> b;
a = a + b; 
b = a - b;
a = a - b;
cout << "Giá trị a , b sau khi hoán đổi: a = " << a << ", b = " << b;
return 0;
}