#include <iostream>
#include <vector>
#include "CMatrix.h"

using namespace std;

CMatrix::CMatrix(){};

CMatrix::CMatrix(int n, int m){
    int x;
    mt = vector<vector<int>>(n);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>x;
            mt[i].push_back(x);
        }
    }
}

CMatrix::CMatrix(vector<vector<int>> Mt): mt(Mt){};

CMatrix CMatrix::operator+(const CMatrix& other){
    if(mt.size() != other.mt.size() || mt[0].size() != other.mt[0].size()) return CMatrix();
    vector<vector<int>> temp(mt.size());
    for(int i=0;i<mt.size();i++){
        for(int j=0;j<mt[i].size();j++){
            temp[i].push_back(mt[i][j]+other.mt[i][j]);
        }
    }
    return CMatrix(temp);
}

CMatrix CMatrix::operator-(const CMatrix& other){
    if(mt.size() != other.mt.size() || mt[0].size() != other.mt[0].size()) return CMatrix();
    vector<vector<int>> temp(mt.size());
    for(int i=0;i<mt.size();i++){
        for(int j=0;j<mt[i].size();j++){
            temp[i].push_back(mt[i][j]-other.mt[i][j]);
        }
    }
    return CMatrix(temp);
}

CMatrix CMatrix::operator*(const CMatrix& other){
    if(mt[0].size() != other.mt.size()) return CMatrix();
    vector<vector<int>> temp(mt.size());
    int total = 0;
    for(int i=0;i<mt.size();i++){
        for(int j=0;j<other.mt[0].size();j++){
            for(int k=0;k<other.mt.size();k++){
                total += mt[i][k]*other.mt[k][j];
            }
            temp[i].push_back(total);
            total = 0;
        }
    }
    return CMatrix(temp);
}

istream& operator>>(istream& in, CMatrix& MT){
    int n,m;
    cout<<"Nhap kich thuoc ma tran: ";
    in>>n>>m;

    cout<<"Nhap ma tran: \n";
    vector<int> temp(m);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            in>>temp[j];
        }
        MT.mt.push_back(temp);
    }
    return in;
}

ostream& operator<<(ostream& out, const CMatrix& MT){
    for(int i=0;i<MT.mt.size();i++){
        out<<"| ";
        for(int j=0;j<MT.mt[i].size();j++){
            out<<MT.mt[i][j]<<' ';
        }
        out<<"|\n";
    }
    return out;
}