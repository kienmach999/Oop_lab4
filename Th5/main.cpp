// main.cpp
#include "DaThuc.cpp"
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    DaThuc p1, p2;
    double x;

    cout << "===== NHAP DA THUC P1 =====\n";
    cin>>p1;
    cout << "\n===== NHAP DA THUC P2 =====\n";
    cin>>p2;

    cout << "\n===== XUAT DA THUC =====\n";
    cout << "P1(x) = "; cout<<p1;
    cout << "P2(x) = "; cout<<p2;

    cout << "\n===== TINH GIA TRI =====\n";
    cout << "Nhap x: "; cin >> x;
    cout << "P1(" << x << ") = " << p1.tinhGiaTri(x) << endl;
    cout << "P2(" << x << ") = " << p2.tinhGiaTri(x) << endl;

    cout << "\n===== CONG HAI DA THUC =====\n";
    cout<<p1+p2;

    cout << "\n===== TRU HAI DA THUC =====\n";
    cout<<p1-p2;

    return 0;
}
