#include <iostream>
using namespace std;

int main() {
    //Input: 16500; 0.15; 0.58;
    //Output: So khach mua nuoc tang luc (energyDrinkCustomers), so khach thich vi cam (orangeFlavorCustomers)
    //Process:
    //B1: Khai bao cac bien luu tong so khach khao sat, ty le va so luong khach hang
    int totalSurveyed, energyDrinkCustomers, orangeFlavorCustomers;
    double energyDrinkRate, orangeFlavorRate;
    //B2: Gán giá trị
    totalSurveyed = 16500;
    energyDrinkRate = 0.15;
    orangeFlavorRate = 0.58;
    //B3: Tính toán so luong khach hang
    energyDrinkCustomers = totalSurveyed * energyDrinkRate;
    orangeFlavorCustomers = totalSurveyed * orangeFlavorRate;
    //B4: In kết quả
    cout << "So khach mua nuoc tang luc: " << energyDrinkCustomers <<
    endl;
    cout << "So khach thich vi cam: " << orangeFlavorCustomers << endl;
    return 0;
}