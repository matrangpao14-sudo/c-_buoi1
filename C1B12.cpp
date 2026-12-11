
#include <iostream>
using namespace std;

int main() {
    // Đầu vào: Diện tích khu đất 391876 feet vuông
    // 1 mẫu đất = 43560 feet vuông
    // Đầu ra: Số mẫu đất
    // Xử lý:
    // B1: Khai báo biến
    double landArea = 391876;
    double acre = 43560;

    // B2: Tính số mẫu đất
    double numberOfAcres = landArea / acre;

    // B3: In ra kết quả
    cout << "So mau dat: " << numberOfAcres << endl;

    return 0;
}
