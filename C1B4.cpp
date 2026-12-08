#include <iostream>
using namespace std;

int main() {
    //Input: 88.67; 0.0675; 0.20;
    //Output: Chi phi bua an, tien thue, tien tip, tong hoa don
    //Process:
    //B1: Khai báo các biến kiểu số thực
    double mealCost, taxRate, tipRate, taxAmount, tipAmount, totalBill;
    //B2: Gán giá trị
    mealCost = 88.67;
    taxRate = 0.0675;
    tipRate = 0.20;
    //B3: Tính toán
    taxAmount = mealCost * taxRate;
    tipAmount = mealCost * tipRate;
    totalBill = mealCost + taxAmount + tipAmount;
    //B4: Hiển thị kết quả
    cout << "Chi phi bua an: $" << mealCost << endl;
    cout << "Tien thue: $" << taxAmount << endl;
    cout << "Tien tip: $" << tipAmount << endl;
    cout << "Tong hoa don: $" << totalBill << endl;

    return 0;
}
