
#include <iostream>
using namespace std;

int main() {
    // Đầu vào: 2200 USD mỗi kỳ, 26 kỳ mỗi năm
    // Đầu ra: Tổng tiền lương hàng năm
    // Xử lý:
    // B1: Khai báo biến
    double payPerPeriod = 2200;
    int periodsPerYear = 26;

    // B2: Tính tiền lương hàng năm
    double annualPay = payPerPeriod * periodsPerYear;

    // B3: In ra kết quả
    cout << "Luong hang nam: " << annualPay << " USD" << endl;

    return 0;
}


