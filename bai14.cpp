/*Xem đoạn code sau và xác định lỗi sai, sau đó sửa lại:
#include <iostream>
using namespace std;

int main() {
    int x, y;
    cin >> x >> y;
    double thuong = x / y;
    cout << "Thuong: " << thuong << endl;
    return 0;
}
Bài tập:
Nhập x = 5 và y = 2. Kết quả in ra là gì?
Tại sao kết quả lại không phải 2.5?
Sửa code để in ra kết quả thực chính xác.*/

/*Sửa code*/
#include <iostream>
using namespace std;
int main() {
    double x, y;
    cout << "Nhập x: ";
    cin >> x;
    cout << "Nhập y: ";
    cin >> y;
    double thuong = x / y;
    cout << "Thuong: " << thuong << endl;
    return 0;
}

/*Nguyên nhân: Vì x và y khi xài int sẽ mặc định x,y là số nguyên nên dù có chia ra vẫn sẽ là số nguyên nên để kết quả là 
số thập phân thì cần thay int x,y thành double x,y để có thể tính ra số thập phân.*/