#include <iostream>
#include "PhanSo.cpp"
using namespace std;


int main() {
    PhanSo a;
    int b;

    cout << "Nhap phan so A:\n";
    cin>>a;

    cout << "Nhap phan so B:\n";
    cin>>b;

    cout << "\nPhan so A: ";
    cout<<a;

    cout << "\nSo nguyen B: ";
    cout<<b;


    // Tính toán
    cout << "\n\nTong: ";
    cout<<a+b;

    cout << "\nHieu: ";
    cout<<a-b;

    cout << "\nTich: ";
    cout<<a*b;

    cout << "\nThuong: ";
    cout<<a/b;


    // So sánh
    if (a==b)
        cout << "\nA == B";
    else if (a!=b)
        cout << "\nA != B";

    return 0;
}
