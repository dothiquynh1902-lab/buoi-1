#include <iostream>
using namespace std;

int main() {
    //Input: 340; 2; 6; 100;
    //Output: So gallon son can thiet - gallonsNeeded
    //Process:
    //B1: Khai bao cac bien luu dien tich phu/gallon, so lop son, chieu cao, chieu dai, dien tich va so gallon can thiet
    double coveragePerGallon, layers, height, length, area, gallonsNeeded;
    //B2: Gán giá trị
    coveragePerGallon = 340;
    layers = 2;
    height = 6;
    length = 100;
    //B3: Tính toán diện tích và số gallon cần thiết
    area = height * length * layers;
    gallonsNeeded = area / coveragePerGallon;
    //B4: In kết quả
    cout << "So gallon son can thiet: " << gallonsNeeded << endl;
    return 0;
}