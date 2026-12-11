
#include <iostream>
using namespace std;

int main() {
    // Đầu vào: Các kiểu dữ liệu char, int, float, double
    // Đầu ra: Kích thước bộ nhớ của các kiểu dữ liệu
    // Xử lý:
    // B1: Sử dụng sizeof để xác định kích thước
    int sizeChar = sizeof(char);
    int sizeInt = sizeof(int);
    int sizeFloat = sizeof(float);
    int sizeDouble = sizeof(double);

    // B2: In ra kết quả
    cout << "Kich thuoc char: " << sizeChar << " byte" << endl;
    cout << "Kich thuoc int: " << sizeInt << " byte" << endl;
    cout << "Kich thuoc float: " << sizeFloat << " byte" << endl;
    cout << "Kich thuoc double: " << sizeDouble << " byte" << endl;

    return 0;
}
