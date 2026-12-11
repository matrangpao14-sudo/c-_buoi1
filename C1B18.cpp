
#include <iostream>
using namespace std;

int main() {
    // Đầu vào: 16500 khách hàng
    // 15% mua nước tăng lực
    // 58% thích vị cam
    // Đầu ra: Số khách hàng mua và thích vị cam
    // Xử lý:
    // B1: Khai báo biến
    int customers = 16500;
    double energyDrinkRate = 0.15;
    double orangeRate = 0.58;

    // B2: Tính số khách hàng mua nước tăng lực
    double energyDrinkCustomers = customers * energyDrinkRate;

    // B3: Tính số khách hàng thích vị cam
    double orangeCustomers = energyDrinkCustomers * orangeRate;

    // B4: In ra kết quả
    cout << "So khach hang mua nuoc tang luc: "
         << energyDrinkCustomers << endl;

    cout << "So khach hang thich vi cam: "
         << orangeCustomers << endl;

    return 0;
}
