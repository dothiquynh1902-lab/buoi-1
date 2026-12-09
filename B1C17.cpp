#include <iostream>
using namespace std;

int main() {
    //Input: 750; 35.00; 0.02;
    //Output: Tien co phieu (stockCost), tien hoa hong (commission), tong thanh toan (totalPaid)
    //Process:
    //B1: Khai bao cac bien luu so luong, gia co phieu, ty le hoa hong va cac khoan tien
    int shares;
    double stockPrice, commissionRate, stockCost, commission, totalPaid;
    //B2: Gan gia tri
    shares = 750;
    stockPrice = 35.00;
    commissionRate = 0.02;
    //B3: Tinh toan cac khoan tien
    stockCost = shares * stockPrice;
    commission = stockCost * commissionRate;
    totalPaid = stockCost + commission;
    //B4: In kết quả
    cout << "Tien co phieu: $" << stockCost << endl;
    cout << "Tien hoa hong: $" << commission << endl;
    cout << "Tong thanh toan: $" << totalPaid << endl;
    return 0;
}