#include <iostream>
#include "SoPhuc.cpp"
using namespace std;

int main() {
    SoPhuc a;
    double b;

    // Nhao
    cout << "Nhap So phuc A:\n";
    cin>>a;

    cout << "Nhap So thuc B:\n";
    cin>>b;

    cout << "\nSo Phuc A: ";
    cout<<a;

    cout << "\nSo thuc B: ";
    cout<<b;


    // Tính toán
    cout << "\n\nTong: ";
    cout << a+b;

    cout << "\nHieu: ";
    cout << a-b;

    cout << "\nTich: ";
    cout << a*b;

    cout << "\nThuong: ";
    cout << a/b;   
    cout<<'\n';
    return 0;
}
