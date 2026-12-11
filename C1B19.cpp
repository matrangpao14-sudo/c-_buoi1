
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Đầu vào: New York 85 F, Denver 88 F
    // Phoenix 106 F, nhiệt độ tăng 2%
    // Đầu ra: Nhiệt độ mới của 3 thành phố
    // Xử lý:
    // B1: Khai báo biến
    double newYork = 85;
    double denver = 88;
    double phoenix = 106;

    // B2: Tính nhiệt độ mới sau khi tăng 2%
    newYork = newYork * 1.02;
    denver = denver * 1.02;
    phoenix = phoenix * 1.02;

    // B3: In ra kết quả
    cout << fixed << setprecision(2);
    cout << "New York: " << newYork << " F" << endl;
    cout << "Denver: " << denver << " F" << endl;
    cout << "Phoenix: " << phoenix << " F" << endl;

    return 0;
}
