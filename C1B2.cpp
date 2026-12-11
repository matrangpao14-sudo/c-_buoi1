#include <iostream>
using namespace std;

int main() {
    // Input: 8.6, 0.58
    // Output: Doanh thu phong sale The East Coast - eastCoastSales
    // Process:
    // B1: Khai bao bien so thuc
    double totalSales = 8.6;
    double eastCoastPercent = 0.58;
    // B2: Tinh doanh thu khu vuc
    double eastCoastSales = totalSales * eastCoastPercent;
    // B3: In ra ket qua
    cout << "East Coast Sales: " << eastCoastSales << " million USD" << endl;
    return 0;
}