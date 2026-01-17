/*Nhập 3 số và tính trung bình cộng.
Yêu cầu: Dùng 3.0 để tránh chia lấy phần nguyên.*/

#include <iostream>
using namespace std;

int main(){
    int a, b, c;
    cout << "Nhập a: ";
    cin >> a;
    cout << "Nhập b: ";
    cin >> b;
    cout << " Nhập c: ";
    cin >> c;
    double Trungbinh = (a + b + c) / 3.0;
    cout << "Trung bình cộng là: " << Trungbinh;
    return 0;
}