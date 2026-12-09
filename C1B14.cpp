#include <iostream>
using namespace std;

int main() {
    //Input: Ten, Dia chi (quan, thanh pho, ZIP code), So dien thoai, Chuyen nganh;
    //Output: Hien thi tung thong tin tren mot dong bang duy nhat mot lenh cout
    //Process:
    //B1: Khai bao va gan gia tri cho cac bien thong tin ca nhan
    string name, address, city, zipCode, phone, major;
    //B2: Gán giá trị
    name = "John Doe";
    address = "123 Main St";
    city = "Anytown";
    zipCode = "12345";
    phone = "555-1234";
    major = "Computer Science";
    //B3: In kết quả
    cout << "Ten: " << name << endl;
    cout << "Dia chi: " << address << endl;
    cout << "Thanh pho: " << city << endl;
    cout << "ZIP code: " << zipCode << endl;
    cout << "So dien thoai: " << phone << endl;
    cout << "Chuyen nganh: " << major << endl;
    return 0;
}