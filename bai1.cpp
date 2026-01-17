/*Nhập 2 số nguyên và in tổng của chúng.
Yêu cầu: Thử chạy với nhiều cặp số khác nhau.*/

#include <iostream>
using namespace std;

int main(){
    int a;
    cout << "Nhập số nguyên a: ";
    cin >> a;
    int b;
    cout << "Nhập số nguyên b: ";
    cin >> b;
    int Tong = a + b;
    cout << "Tổng a và b là: " << Tong;
    return 0;
}