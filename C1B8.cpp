
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Đầu vào: Giá 5 món hàng và thuế 7%
    // Đầu ra: Giá từng món, tổng tiền, thuế và tổng thanh toán
    // Xử lý:
    // B1: Khai báo giá 5 món hàng
    double item1 = 15.59, item2 = 24.59;
    double item3 = 6.59, item4 = 12.59;
    double item5 = 3.59;

    // B2: Tính tổng tiền hàng
    double subtotal = item1 + item2 + item3 + item4 + item5;

    // B3: Tính tiền thuế và tổng thanh toán
    double tax = subtotal * 0.07;
    double total = subtotal + tax;

    // B4: In ra kết quả
    cout << fixed << setprecision(2);
    cout << "Mon hang 1: " << item1 << endl;
    cout << "Mon hang 2: " << item2 << endl;
    cout << "Mon hang 3: " << item3 << endl;
    cout << "Mon hang 4: " << item4 << endl;
    cout << "Mon hang 5: " << item5 << endl;
    cout << "Tong tien hang: " << subtotal << endl;
    cout << "Tien thue: " << tax << endl;
    cout << "Tong thanh toan: " << total << endl;

    return 0;
}
