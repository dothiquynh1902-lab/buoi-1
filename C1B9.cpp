#include <iostream>
using namespace std;

int main() {
    //Input: Cac kieu du lieu char, int, float, double;
    //Output: Kich thuoc (so byte) cua tung kieu du lieu - charSize, intSize, floatSize, doubleSize
    //Process:
    //B1: Khai bao cac bien luu kich thuoc kieu du lieu
    int charSize, intSize, floatSize, doubleSize;
    //B2: Tinh kich thuoc tung kieu du lieu
    charSize = sizeof(char);
    intSize = sizeof(int);
    floatSize = sizeof(float);
    doubleSize = sizeof(double);
    //B3: In kết quả
    cout << "Kich thuoc cua char: " << charSize << " byte" << endl;
    cout << "Kich thuoc cua int: " << intSize << " byte" << endl;
    cout << "Kich thuoc cua float: " << floatSize << " byte" << endl;
    cout << "Kich thuoc cua double: " << doubleSize << " byte" << endl;
    return 0;
}