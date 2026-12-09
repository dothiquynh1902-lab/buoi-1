#include <iostream>
using namespace std;

int main() {
    //Input: Mau hinh thoi 7 dong (so dau sao tang 1, 3, 5, 7 roi giam 5, 3, 1);
    //Output: Hinh thoi hien thi tren man hinh
    //Process:
    //B1: Khai bao va gan gia tri cho tung dong cua hinh thoi
    string row1 = "   *";
    string row2 = "  ***";
    string row3 = " *****";
    string row4 = "*******";
    string row5 = " *****";
    string row6 = "  ***";
    string row7 = "   *";
    //B2: In kết quả
    cout << row1 << endl;
    cout << row2 << endl;
    cout << row3 << endl;
    cout << row4 << endl;
    cout << row5 << endl;
    cout << row6 << endl;
    cout << row7 << endl;
    return 0;
}