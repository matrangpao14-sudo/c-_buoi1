#include <iostream>
using namespace std;

int main() {
    // Input: 28, 32, 37, 24, 33
    // Output: Gia tri trung binh - average
    // Process:
    // B1: Khai bao 5 bien va gan gia tri
    double v1 = 28, v2 = 32, v3 = 37, v4 = 24, v5 = 33;
    // B2: Tinh tong va gia tri trung binh
    double sum = v1 + v2 + v3 + v4 + v5;
    double average = sum / 5.0;
    // B3: In ra ket qua
    cout << "Average: " << average << endl;
    return 0;
}