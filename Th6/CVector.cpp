#include <iostream>
#include <vector>
#include <math.h>
#include "CVector.h"

using namespace std;

CVector::CVector(){};

CVector::CVector(const vector<double>& vt): HeSo(vt){};

CVector::CVector(const CVector& vt): HeSo(vt.HeSo){};

double CVector::norm(){
    double temp;
    for(int i=0; i<HeSo.size(); i++){
        temp += HeSo[i] * HeSo[i];
    }
    return sqrt(temp);
}

double CVector::operator*(const CVector& other){
    if(HeSo.size() != other.HeSo.size()) return NAN;
    double temp;
    for(int i=0; i<HeSo.size(); i++){
        temp += HeSo[i] * other.HeSo[i];
    }
    return temp;
}

CVector CVector::operator+(const CVector& other){
    if(HeSo.size() != other.HeSo.size()) return CVector();
    vector<double> temp;
    for(int i=0; i<HeSo.size(); i++){
        temp.push_back(HeSo[i] + other.HeSo[i]);
    }
    return CVector(temp);
}

CVector CVector::operator-(const CVector& other){
    if(HeSo.size() != other.HeSo.size()) return CVector();
    vector<double> temp;
    for(int i=0; i<HeSo.size(); i++){
        temp.push_back(HeSo[i] - other.HeSo[i]);
    }
    return CVector(temp);
}

istream& operator>>(istream& in, CVector& vt){
    int n;
    double temp;
    cout<<"Vui long nhap so chieu: ";
    in>>n;
    for(int i=0; i<n; i++){
        in>>temp;
        vt.HeSo.push_back(temp);
    }
    return in;
}


ostream& operator<<(ostream& out, const CVector& vt){
    if(vt.HeSo.size() == 0) {
        out<<"khong ton tai";
        return out;
    }
    out<<'(';
    for(int i=0; i<vt.HeSo.size(); i++){
        if(i) cout<<", ";
        out<<vt.HeSo[i];
    }
    out<<')';
    return out;
}