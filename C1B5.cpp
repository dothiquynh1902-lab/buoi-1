#include <iostream>
using namespace std;

int main() {
    //Input: 28; 32; 37; 24; 33;
    //Output: Gia tri trung binh - average
    //Process:
    //B1: Khai báo các biến kiểu số thực double
    double a, b, c, d, e, average;
    //B2: Gán giá trị
    a = 28;
    b = 32;
    c = 37;
    d = 24;
    e = 33;
    //B3: Tính toán
    average = (a + b + c + d + e) / 5;
    //B4: Hiển thị kết quả
    cout << "Gia tri trung binh: " << average << endl;

    return 0;
}