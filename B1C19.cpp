#include <iostream>
using namespace std;

int main() {
    //Input: 85; 88; 106; 0.02;
    //Output: Nhiet do moi o New York City (newNyTemp), Denver (newDenverTemp), Phoenix (newPhoenixTemp)
    //Process:
    //B1: Khai bao cac bien luu nhiet do cu, ty le tang va nhiet do moi cua 3 thanh pho
    double nyTemp, denverTemp, phoenixTemp, increaseRate, newNyTemp, newDenverTemp, newPhoenixTemp;
    //B2: Gán giá trị
    nyTemp = 85;
    denverTemp = 88;
    phoenixTemp = 106;
    increaseRate = 0.02;
    //B3: Tính toán nhiet do moi
    newNyTemp = nyTemp + (nyTemp * increaseRate);
    newDenverTemp = denverTemp + (denverTemp * increaseRate);
    newPhoenixTemp = phoenixTemp + (phoenixTemp * increaseRate);
    //B4: In kết quả
    cout << "Nhiet do moi o New York City: " << newNyTemp << "°F" << endl;
    cout << "Nhiet do moi o Denver: " << newDenverTemp << "°F" << endl;
    cout << "Nhiet do moi o Phoenix: " << newPhoenixTemp << "°F" << endl;
    return 0;
}