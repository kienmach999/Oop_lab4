#include <iostream>
#include "CTime.h"

using namespace std;


void CTime::chuanHoa(){
    //chuan hoa Giay
    if(iGiay<0) {
        iPhut+=(iGiay-60)/60+1;
        iGiay=60+(iGiay%60);
    }
    else {
        iPhut+=iGiay/60;
        iGiay=iGiay%60;
    }
    //chuan hoa Phut
    if(iPhut<0) {
        iGio+=(iPhut-60)/60+1;
        iPhut=60+(iPhut%60);
    }
    else {
        iGio+=iPhut/60;
        iPhut=iPhut%60;
    }
    //chuan hoa Gio
    if(iGio<0) iGio=24+(iGio%24);
    else iGio=iGio%24;
}

CTime::CTime(){}

CTime::CTime(int Gio, int Phut, int Giay): iGiay(Giay), iPhut(Phut), iGio(Giay){
    chuanHoa();
}

CTime CTime::operator+(const int SoGiay){
    return CTime(
        iGiay + SoGiay, 
        iPhut,
        iGio
    );
}

CTime CTime::operator-(const int SoGiay){
    return CTime(
        iGiay - SoGiay, 
        iPhut,
        iGio
    );
}

CTime& CTime::operator++(){
    iGiay += 1;
    return *this;
}

CTime CTime::operator++(int){
    CTime temp = *this;
    iGiay += 1;
    return temp;
}

CTime& CTime::operator--(){
    iGiay -= 1;
    return *this;
}

CTime CTime::operator--(int){
    CTime temp = *this;
    iGiay -= 1;
    return temp;
}

ostream& operator <<(ostream& out, const CTime& t){
    if(t.iGio<10) out<<0;
    out<<t.iGio<<':';
    if(t.iPhut<10) out<<0;
    out<<t.iPhut<<':';
    if(t.iGiay<10) out<<0;
    out<<t.iGiay;
    return out;
}

istream& operator >>(istream& in, CTime& t){
    in>>t.iGio>>t.iPhut>>t.iGiay;
    t.chuanHoa();
    return in;
}