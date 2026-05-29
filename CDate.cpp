#include <iostream>
#include "CDate.h"

using namespace std;

int TinhNgayTrongThang(int Thang, int Nam){
    if(Thang==2&&(Nam%400==0||Nam%4==0)){
        return 29;
    }
    else if(Thang==2){
        return 28;
    }
    else if((Thang%2==1 && Thang<8)||(Thang%2==0 && Thang>=8)){
        return 31;
    }
    else{
        return 30;
    }
}

bool dateCheck(int ngay, int thang, int nam){
    if(thang < 1 || thang > 12) return 0;
    else if(ngay < 1 || ngay > TinhNgayTrongThang(thang, nam)) return 0;
    return 1;
}

CDate::CDate(){};

CDate::CDate(int ngay, int thang, int nam): Ngay(ngay), Thang(thang), Nam(nam){
    chuanHoa();
};

void CDate::chuanHoa(){
    while(Ngay<1 || Ngay>TinhNgayTrongThang(Thang,Nam)){
        int dau = (Ngay>0)? 1:-1;
        Thang += dau;
        if(Thang < 1 || Thang > 12){
            Nam += dau;
            Thang = 1;
        }
        Ngay -= dau*TinhNgayTrongThang(Thang-(dau+1)/2, Nam);
    }
}

CDate CDate::operator+(int SoNgay){
    return CDate(
        Ngay + SoNgay, 
        Thang,
        Nam
    );
}

CDate CDate::operator-(int SoNgay){
    return CDate(
        Ngay - SoNgay, 
        Thang,
        Nam
    );
}

CDate CDate::operator-(const CDate& other){
    return CDate(
        Ngay - other.Ngay, 
        Thang - other.Thang,
        Nam - other.Nam
    );
}

CDate& CDate::operator++(){
    Ngay += 1;
    return *this;
}

CDate CDate::operator++(int){
    CDate temp = *this;
    Ngay += 1;
    return temp;
}

CDate& CDate::operator--(){
    Ngay -= 1;
    return *this;
}

CDate CDate::operator--(int){
    CDate temp = *this;
    Ngay -= 1;
    return temp;
}

ostream& operator <<(ostream& out, const CDate& t){
    if(t.Ngay<10) out<<0;
    out<<t.Ngay<<'/';

    if(t.Thang<10) out<<0;
    out<<t.Thang<<'/';

    out<<t.Nam;
    return out;
}

istream& operator >>(istream& in, CDate& t){
    while(1){
        cout<<"Vui long nhap Ngay Thang Nam: ";
        in>>t.Ngay>>t.Thang>>t.Nam;
        if(dateCheck(t.Ngay, t.Thang, t.Nam)) break;
        cout<<"\nKhong hop le vui long nhap lai\n";
    }
    return in;
}