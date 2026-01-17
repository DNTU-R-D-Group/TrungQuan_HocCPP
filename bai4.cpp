/*Nhập 1 số nguyên, in ra số đó nhân với 2, lập phương, và phần dư khi chia 5.*/

#include <iostream>
using namespace std;

int main(){
    int a;
    cout << "Nhập a: ";
    cin >> a;
    int nhan = a * 2;
    int lapphuong = a * a * a;
    int Phandu = a % 5;
    cout << "Số nguyên nhân với 2 là: " << nhan << endl;
    cout << "Lập phương của số nguyên: " << lapphuong << endl;
    cout << "Phần dư khi chia với 5 là: " << Phandu << endl;
    return 0;
}