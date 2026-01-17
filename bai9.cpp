/*Nhập 1 số nguyên dương, tính tổng các chữ số.*/

#include <iostream>
using namespace std;

int main() {
    int a;
    cout << "Nhập a: ";
    cin >> a;
   int tong = 0;
    while (a > 0) {
        tong += a % 10;
        a /= 10;        
    }
    cout << "Tổng các chữ số là: " << tong;
    return 0;
    
}