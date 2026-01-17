/*Nhập số giờ và phút, tính tổng số phút.*/

#include <iostream>
using namespace std;

int main(){
    int Gio, Phut;
    cout << "Nhập số giờ:";
    cin >> Gio;
    cout << "Nhập số phút: ";
    cin >> Phut;
    int tong = Gio * 60 + Phut;
    cout << "Tổng số phút là : " << tong;
    return 0;1
}