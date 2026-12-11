
#include <iostream>
using namespace std;

int main() {
    // Đầu vào: Mực nước biển tăng 1.5 mm mỗi năm
    // Đầu ra: Mức tăng sau 5, 7 và 10 năm
    // Xử lý:
    // B1: Khai báo biến
    double risePerYear = 1.5;

    // B2: Tính mức tăng
    double year5 = risePerYear * 5;
    double year7 = risePerYear * 7;
    double year10 = risePerYear * 10;

    // B3: In ra kết quả
    cout << "Sau 5 nam: " << year5 << " mm" << endl;
    cout << "Sau 7 nam: " << year7 << " mm" << endl;
    cout << "Sau 10 nam: " << year10 << " mm" << endl;

    return 0;
}
