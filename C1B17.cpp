
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Đầu vào: 750 cổ phiếu, giá 35 USD/cổ phiếu
    // Hoa hồng môi giới 2%
    // Đầu ra: Tiền mua cổ phiếu, hoa hồng, tổng tiền
    // Xử lý:
    // B1: Khai báo biến
    int shares = 750;
    double pricePerShare = 35.00;
    double commissionRate = 0.02;

    // B2: Tính tiền mua cổ phiếu
    double stockCost = shares * pricePerShare;

    // B3: Tính tiền hoa hồng
    double commission = stockCost * commissionRate;

    // B4: Tính tổng tiền thanh toán
    double total = stockCost + commission;

    // B5: In ra kết quả
    cout << fixed << setprecision(2);
    cout << "Tien mua co phieu: " << stockCost << " USD" << endl;
    cout << "Tien hoa hong: " << commission << " USD" << endl;
    cout << "Tong tien thanh toan: " << total << " USD" << endl;

    return 0;
}
