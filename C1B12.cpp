#include <iostream>
using namespace std;

int main() {
    //Input: 43560.0; 391876.0;
    //Output: So mau dat - acres
    //Process:
    //B1: Khai bao cac bien luu dien tich 1 mau dat, dien tich khu dat va so mau dat
    double sqFeetPerAcre, landAreaSqFeet, acres;
    //B2: Gán giá trị
    sqFeetPerAcre = 43560.0;
    landAreaSqFeet = 391876.0;
    //B3: Tính toán so mau dat
    acres = landAreaSqFeet / sqFeetPerAcre;
    //B4: In kết quả
    cout << "So mau dat: " << acres << endl;
    return 0;
}