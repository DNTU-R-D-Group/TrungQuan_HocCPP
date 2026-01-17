/*Nhập một số nguyên n. Kiểm tra xem số đó có phải là số thuận nghịch không (tức là số đọc từ trái sang phải và phải sang trái giống nhau).
Yêu cầu: Không được chuyển số sang chuỗi (string).
Ví dụ:
Input: 12321 → Output: La so thuan nghich.
Input: 12345 → Output: Khong phai so thuan nghich.*/

#include <iostream>
using namespace std;

int main(){
    int a;
    cout << "Nhập a: ";
    cin >> a;
    int b = a;
    int sothuannghich = 0;
    while (a !=0){
        int songuyen = a % 10;
        sothuannghich = sothuannghich * 10 + songuyen;
        a = a / 10;
    }
    if (sothuannghich == b)
        cout << "Là số thuận nghịch";
    else
        cout << "Không phải số thuận nghịch";
    return 0;
}