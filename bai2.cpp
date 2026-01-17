/*Nhập 2 số và in ra hiệu, tích, thương (phép chia nguyên) và dư.
Yêu cầu: Chú ý trường hợp y = 0.*/

#include <iostream>
using namespace std;

int main(){
    int x, y;
    cout << "Nhập x: ";
    cin >> x;
    cout << "Nhập y: ";
    cin >> y;
    int Hieu = x - y;
    int Tich = x * y;
    cout << "Hiệu của x và y là: " << Hieu << endl;
    cout << "Tích của x và y là: " << Tich << endl;
    if(y !=0) {
        int Thuong = x / y;
        int LayPhanDu = x % y;
    cout << "Thương của x và y là: " << Thuong << endl;
    cout << "X chia y dư: " << LayPhanDu << endl;
    } else {
        cout << "Tại y = 0 nên x không thể chia cho y";
    }
        return 0;

}