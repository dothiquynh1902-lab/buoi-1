#include <iostream>
using namespace std;

int main() {
    //Input: 20; 23.5; 28.9;
    //Output: Quang duong di trong thanh pho (townDistance), tren cao toc (highwayDistance)
    //Process:
    //B1: Khai bao cac bien luu dung tich binh xang, muc tieu thu va quang duong
    double tankGallons, townMpg, highwayMpg, townDistance, highwayDistance;
    //B2: Gán giá trị
    tankGallons = 20;
    townMpg = 23.5;
    highwayMpg = 28.9;
    //B3: Tính toán quang duong
    townDistance = tankGallons * townMpg;
    highwayDistance = tankGallons * highwayMpg;
    //B4: In kết quả
    cout << "Quang duong di trong thanh pho: " << townDistance << endl;
    cout << "Quang duong di tren cao toc: " << highwayDistance << endl;
    return 0;
}