#include <iostream>
using namespace std;
int main(){
    //Input: 95; 0.04; 0.02;
    //Output: Tổng thuế - totalTax
    //Process:
    //B1: Khai báo 4 biến 
    double cash, percentstateTaxRate, percentcountyTaxRate, totalTax;
    //B2: Gần giá trị 
    cash = 95;
    percentstateTaxRate = 0.04;
    percentcountyTaxRate = 0.02;
    //B3: Tính thuế tiểu bang
    double percentstateTax = cash * percentstateTaxRate; 
    //B4: Tính thuế quận 
    double percentcountyTax = cash * percentcountyTaxRate; 
    //B5: Tính tổng thuế
    totalTax = percentstateTax + percentcountyTax;
    //B6: In ra kết quả 
    cout<<"Tong thue: "<<totalTax<<endl;
    return 0;
}