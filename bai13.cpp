/* Xem đoạn code sau và xác định lỗi sai, sau đó sửa lại:
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    int trungBinh = (a + b + c) / 3;
    cout << "Trung binh cong: " << trungBinh << endl;
    return 0;
}
Bài tập:
Chạy thử với a=2, b=3, c=4. Kết quả có đúng không?
Xác định nguyên nhân (lý do chia lấy phần nguyên).
Sửa code để kết quả là số thực chính xác. */

/*Sửa code*/
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Nhập a: ";
    cin >> a;
    cout << "Nhập b: ";
    cin >> b;
    cout << "Nhập c: ";
    cin >> c;
    double trungBinh = (a + b + c) / 3.0;
    cout << "Trung binh cong: " << trungBinh << endl;
    return 0;
}
/*Nguyên nhân: Vì giá trị có thể là số thực nên không thể dùng int và đồng thời khi chia 3 với lệnh int sẽ lấy phần nguyên
thay vì là số thập phân, khiến cho kết quả không chính xác. */
