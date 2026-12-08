#include <iostream>
using namespace std;

int main() {
    //Input: 2200.0; 26;
    //Output: Tong thanh toan hang nam - annualPay
    //Process:
    //B1: Khai báo các biến lưu tiền lương mỗi kỳ, số kỳ lương và tổng lương năm
    double payPerPeriod, numberOfPeriods, annualPay;
    //B2: Gán giá trị
    payPerPeriod = 2200.0;
    numberOfPeriods = 26;
    //B3: Tính toán
    annualPay = payPerPeriod * numberOfPeriods;
    //B4: Hiển thị kết quả
    cout << "Tong thanh toan hang nam: $" << annualPay << endl;

    return 0;
}DS