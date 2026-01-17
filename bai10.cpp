/*Nhập 3 số nguyên, tìm số lớn nhất và nhỏ nhất.*/

#include <iostream>
using namespace std;

int main(){
    int a, b, c;
    cout << "Nhập a: ";
    cin >> a;
    cout << "Nhập b: ";
    cin >> b;
    cout << "Nhập c: ";
    cin >> c;
    int lon = max(a, max(b, c));
    int be = min(a, min(b, c));
    cout << "Số lớn nhất là: " << lon << endl;
    cout << "Số nhỏ nhất là: " << be;
    return 0;
}