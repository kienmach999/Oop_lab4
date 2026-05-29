#include <iostream>
#include "PhanSo.h"

using namespace std;

int UCLN(int a, int b) {
    if (b == 0) return a;
    return UCLN(b, a % b);
}

void PhanSo::RutGon() {
    int ucln = UCLN(abs(iTu), abs(iMau));
    iTu /= ucln;
    iMau /= ucln;

    if (iMau < 0) {
        iTu = -iTu;
        iMau = -iMau;
    }
}

PhanSo::PhanSo(){}

PhanSo::PhanSo(int Tu): iTu(Tu), iMau(1){}

PhanSo::PhanSo(int Tu, int Mau): iTu(Tu), iMau(Mau){
    RutGon();
}

PhanSo PhanSo::operator+(const PhanSo& other){
    return PhanSo(
        iTu * other.iMau + other.iTu * iMau,
        iMau * other.iMau
    );
}

PhanSo PhanSo::operator-(const PhanSo& other){
    return PhanSo(
        iTu * other.iMau - other.iTu * iMau,
        iMau * other.iMau
    );
}

PhanSo PhanSo::operator*(const PhanSo& other){
    return PhanSo(
        iTu * other.iTu,
        iMau * other.iMau
    );
}

PhanSo PhanSo::operator/(const PhanSo& other){
    return PhanSo(
        iTu * other.iMau,
        iMau * other.iTu
    );
}

bool PhanSo::operator==(const PhanSo& other){
    return iTu==other.iTu && iMau==other.iMau;
}

bool PhanSo::operator!=(const PhanSo& other){
    return iTu!=other.iTu || iMau!=other.iMau;
}

istream& operator >>(istream& in, PhanSo& ps){
    in >> ps.iTu >> ps.iMau;
    ps.RutGon();
    return in;
}

ostream& operator<<(ostream& out, const PhanSo& ps){
    out << ps.iTu << '/' << ps.iMau;
    return out;
}
