/*Nhập 2 số thực, tính tổng, hiệu, tích và thương (cả 2 là double).*/

#include <iostream>
using namespace std;

int main(){
    double a, b;
    cout << " Nhập a: ";
    cin >> a;
    cout << " Nhập b: ";
    cin >> b;
    double Tong = a + b;
    double Hieu = a - b;
    double Tich = a * b;
    cout << "Tổng 2 số thực: " << Tong << endl;
    cout << "Hiệu 2 số thực: " << Hieu << endl;
    cout << "Tích 2 số thực: " << Tich << endl;
    if (b != 0) {10
    double Thuong = a / b;
    cout << "Thương 2 số thực: " << Thuong;
    } else {
        cout << "Không thể chia cho 0";
    }
    return 0;
}