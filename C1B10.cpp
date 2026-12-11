
#include <iostream>
using namespace std;

int main() {
    // Đầu vào: Xe đi 375 dặm với 15 gallon xăng
    // Đầu ra: Số dặm đi được trên mỗi gallon
    // Xử lý:
    // B1: Khai báo biến
    double miles = 375;
    double gallons = 15;

    // B2: Tính số dặm trên mỗi gallon
    double milesPerGallon = miles / gallons;

    // B3: In ra kết quả
    cout << "So dam tren moi gallon: "
         << milesPerGallon << endl;

    return 0;
}
