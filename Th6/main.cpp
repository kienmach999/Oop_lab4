#include "CVector.cpp"
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    CVector vt1, vt2;
    double x;

    cout << "===== NHAP VECTOR Vt1 =====\n";
    cin>>vt1;
    cout << "\n===== NHAP VECTOR Vt2 =====\n";
    cin>>vt2;

    cout << "\n===== XUAT VECTOR =====\n";
    cout << "vt1: " << vt1 <<endl;
    cout << "vt2: " << vt2 << endl;

    cout << "\n===== DO DAI VECTOR =====\n";
    cout << "|vt1| = " << vt1.norm() << endl;
    cout << "|vt2| = " << vt2.norm() << endl;

    cout << "\n===== CONG HAI VECTOR =====\n";
    cout<<"vt1-vt2: "<<vt1+vt2<<endl;

    cout << "\n===== TRU HAI VECTOR =====\n";
    cout<<"vt1-vt2: "<<vt1-vt2<<endl;

    cout << "\n===== TICH VO HUONG HAI VECTOR =====\n";
    cout<<"vt1.vt2 = "<<vt1*vt2<<endl;

    return 0;
}
