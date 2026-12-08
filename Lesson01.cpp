#include <iostream>
using namespace std;
int main(){
    //1.Nhập xuất dữ liệu (Input / Output)
    //1.1. Xuất dữ liệu
    //Cú pháp: cout << "text";
    cout<<"DO THI QUYNH"<<endl;
    cout<<"CNTT 20-02";
    cout<<"\n2071020163";
    //1.2. Nhập dữ liệu
    //Cú pháp: cin >> variable;
    //Variable - Biến - dùng để chứa dữ liệu
    // cout <<"\n Input Gender: ";
    // int gender;
    // cin>>gender;
    // cout<<"Your gender"<<gender;
    //2. Variables - Biến: Lưu trữ giá trị 
    // Hỗ trợ tính toán trong chương trình 
    //2.1. Khai báo biến
    //Cú pháp: Kiểu_dữ_liệu tên_biến;
    int number = 100;//Integer - int - Số nguyên
    float PI = 3.14; //Số thực
    double percent = 0.55; //Số thực 
    char bloodType = '0'; //Chartacter - Ký tự 
    bool isStudent = true;//Boolean - Luận lý 
    bool isMember = 1;//Boolean - Luận Lý
    /*
    Quy tắc đặt tên biến:
    - Tên biến không chứa kí tự đặc biệt
    - Không bắt đầu bằng một chữ số 
    - Không sử dụng khoảng trắng 
    - Phân biệt chữ hoa và thường 
    - Tên biến không được giống nhau 
    */
   //3. Toán tử toán học (Math Operators)
   int a, b;
   cout<<"\nNhap a: ";
   cin>>a;
   cout<<"\nNhap b: ";
   cin>>b;
   cout<<"a + b = "<<a + b<<endl;
   cout<<"a - b = "<<a - b<<endl;
   cout<<"a * b = "<<a * b<<endl;
   cout<<"a / b = "<<a / b<<endl;
   cout<<"a % b = "<<a % b<<endl;
    
    return 0;
}

    