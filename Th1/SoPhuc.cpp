#include <iostream>
#include "SoPhuc.h"

using namespace std;

SoPhuc::SoPhuc(){}

SoPhuc::SoPhuc(double Thuc): iThuc(Thuc), iAo(0){}

SoPhuc::SoPhuc(double Thuc, double Ao): iThuc(Thuc), iAo(Ao){}

SoPhuc SoPhuc::operator+(const SoPhuc& other){
    return SoPhuc(
        iThuc + other.iThuc,
        iAo + other.iAo
    );
}

SoPhuc SoPhuc::operator-(const SoPhuc& other){
    return SoPhuc(
        iThuc - other.iThuc,
        iAo - other.iAo
    );
}

SoPhuc SoPhuc::operator*(const SoPhuc& other){
    return SoPhuc(
        iThuc * other.iThuc - iAo + other.iAo,
        iAo * other.iThuc + iThuc * other.iAo
    );
}
SoPhuc SoPhuc::operator/(const SoPhuc& other){
    double mau = other.iThuc * other.iThuc + other.iAo * other.iAo;
    return SoPhuc(
        (iThuc * other.iThuc + iAo * other.iAo) / mau,
        (iAo * other.iThuc - iThuc * other.iAo) / mau
    );
}

bool SoPhuc::operator==(const SoPhuc& other){
    return iAo == other.iAo && iThuc == other.iThuc;
}

bool SoPhuc::operator!=(const SoPhuc& other){
    return iAo != other.iAo || iThuc != other.iThuc;
}

istream& operator>>(istream& in, SoPhuc& sp){
    in>>sp.iThuc>>sp.iAo;
    return in;
}

ostream& operator<<(ostream& out, const SoPhuc& sp){
    out<<sp.iThuc;
    if(sp.iAo > 0) cout<<" + "<<sp.iAo;
    else cout<<" - "<<-sp.iAo;
    cout<<'i';
    return out;
}
