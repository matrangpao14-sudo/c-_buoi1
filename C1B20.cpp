
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    // Đầu vào: Hàng rào cao 6 feet, dài 100 feet
    // 1 gallon sơn phủ được 340 feet vuông
    // Sơn 2 lớp
    // Đầu ra: Số gallon sơn cần thiết
    // Xử lý:
    // B1: Khai báo biến
    double height = 6;
    double length = 100;
    double coverage = 340;
    int coats = 2;

    // B2: Tính diện tích hàng rào
    double area = height * length;

    // B3: Tính diện tích cần sơn 2 lớp
    double totalArea = area * coats;

    // B4: Tính số gallon sơn
    double gallonsNeeded = totalArea / coverage;

    // B5: Làm tròn lên số gallon cần mua
    double result = ceil(gallonsNeeded);

    // B6: In ra kết quả
    cout << "Dien tich hang rao: " << area << endl;
    cout << "Tong dien tich son: " << totalArea << endl;
    cout << "So gallon son can mua: " << result << endl;

    return 0;
}
