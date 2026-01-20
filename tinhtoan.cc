//máy tính sử dụng các phép toán +, -, *, /, % N số
#include <iostream>
using namespace std;

int main() {
    int so_nguyen1, so_nguyen2;
    char phep_tinh;
    cout << "************ Máy Tính ************" << endl;
    cout << "Nhập vào số và phép tính (+, -, *, /, %)" << endl;
    cout << "Máy tính sẽ dừng hoạt động nếu số hoặc phép tính không đúng!" << endl;
    cout << "Hãy nhập: ";
    cin >> so_nguyen1;
    while (true) {
        cin >> phep_tinh;
        if (phep_tinh == '=') {
            cout << "Đáp án = " << so_nguyen1 << endl;
        }
        cin >> so_nguyen2;
    }

    switch (phep_tinh)
    {
        case '+':
            cout << "Đáp Án = " << so_nguyen1 + so_nguyen2;
            break;
        case '-':
            cout << "Đáp Án = " << so_nguyen1 - so_nguyen2;
            break;
        case '*':
            cout << "Đáp Án = " << so_nguyen1 * so_nguyen2;
            break;
        case '/':
            if (so_nguyen2 == 0){
                cout << "Phép tính không hợp lệ";
                return 1;
            }
            cout << "Đáp Án = " << so_nguyen1 / so_nguyen2;
            break;
        case '%':
            if (so_nguyen2 == 0){
                cout << "Phép tính không hợp lệ";
                return 1;
            }
            cout << "Đáp Án = " << so_nguyen1 % so_nguyen2;
            break;
        default:
            cout << "Phép tính không hợp lệ";
            return 1;
        }
}
