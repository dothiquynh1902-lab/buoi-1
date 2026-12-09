#include <iostream>
using namespace std;

int main() {
    //Input: 14.95; 0.35;
    //Output: Gia ban bo mach - sellingPrice
    //Process:
    //B1: Khai bao cac bien luu chi phi goc, ty le loi nhuan, tien loi nhuan va gia ban
    double cost, profitRate, profit, sellingPrice;
    //B2: Gán giá trị
    cost = 14.95;
    profitRate = 0.35;
    //B3: Tính toán tien loi nhuan va gia ban
    profit = cost * profitRate;
    sellingPrice = cost + profit;
    //B4: In kết quả
    cout << "Gia ban bo mach: " << sellingPrice << endl;
    return 0;
}