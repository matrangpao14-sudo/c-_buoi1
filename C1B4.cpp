#include <iostream>
using namespace std;

int main() {
    // Input: 88.67, 0.0675, 0.20
    // Output: Chi phi bua an, tien thue, tien tip, tong hoa don
    // Process:
    // B1: Khai bao va gan gia tri ban dau
    double mealCost = 88.67;
    double taxRate = 0.0675;
    double tipRate = 0.20;
    // B2: Tinh tien thue, tien sau thue, tien tip va tong hoa don
    double taxAmount = mealCost * taxRate;
    double subtotalAfterTax = mealCost + taxAmount;
    double tipAmount = subtotalAfterTax * tipRate;
    double totalBill = subtotalAfterTax + tipAmount;
    // B3: In ra ket qua
    cout << "Meal Cost: $" << mealCost << endl;
    cout << "Tax Amount: $" << taxAmount << endl;
    cout << "Tip Amount: $" << tipAmount << endl;
    cout << "Total Bill: $" << totalBill << endl;
    return 0;
}