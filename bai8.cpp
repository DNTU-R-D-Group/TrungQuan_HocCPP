/*Nhập 1 số nguyên, in ra số nghịch đảo các chữ số (ví dụ nhập 123 → in 321).*/

#include <iostream>
using namespace std;

int main(){
    int a;
    cout << "Nhập a: ";
    cin >> a;
    int dao = 0;
    while(a != 0){
        int songuyen = a % 10;
        dao = dao * 10 + songuyen;
        a = a / 10;
    }
    cout << "Đảo ngược của số nguyên là: " << dao;
    return 0;
}