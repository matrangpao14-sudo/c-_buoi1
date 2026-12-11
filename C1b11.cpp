
#include <iostream>
using namespace std;

int main() {
    // Đầu vào: Bình xăng 20 gallon
    // Thành phố: 23.5 dặm/gallon
    // Cao tốc: 28.9 dặm/gallon
    // Đầu ra: Quãng đường đi được
    // Xử lý:
    // B1: Khai báo biến
    double gallons = 20;
    double cityMPG = 23.5;
    double highwayMPG = 28.9;

    // B2: Tính quãng đường trong thành phố
    double cityDistance = gallons * cityMPG;

    // B3: Tính quãng đường trên cao tốc
    double highwayDistance = gallons * highwayMPG;

    // B4: In ra kết quả
    cout << "Quang duong trong thanh pho: "
         << cityDistance << " dam" << endl;

    cout << "Quang duong tren cao toc: "
         << highwayDistance << " dam" << endl;

    return 0;
}
