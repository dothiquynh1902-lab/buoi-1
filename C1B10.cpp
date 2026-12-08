#include <iostream>
using namespace std;

int main() {
    //Input: 15; 375;
    //Output: So dam tren moi gallon - mpg
    //Process:
    //B1: Khai bao cac bien luu dung tich xang, quang duong va so dam moi gallon
    double gallons, miles, mpg;
    //B2: Gán giá trị
    gallons = 15;
    miles = 375;
    //B3: Tính toán
    mpg = miles / gallons;
    //B4: In kết quả
    cout << "So dam tren moi gallon: " << mpg << endl;
    return 0;
}