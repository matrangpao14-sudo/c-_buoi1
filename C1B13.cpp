
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Đầu vào: Giá vốn 14.95 USD, lợi nhuận 35%
    // Đầu ra: Giá bán của bo mạch
    // Xử lý:
    // B1: Khai báo biến
    double cost = 14.95;
    double profitRate = 0.35;

    // B2: Tính tiền lợi nhuận
    double profit = cost * profitRate;

    // B3: Tính giá bán
    double sellingPrice = cost + profit;

    // B4: In ra kết quả
    cout << fixed << setprecision(2);
    cout << "Gia von: " << cost << " USD" << endl;
    cout << "Tien loi nhuan: " << profit << " USD" << endl;
    cout << "Gia ban: " << sellingPrice << " USD" << endl;

    return 0;
}
