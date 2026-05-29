#include <iostream>
#include "CMatrix.h"

using namespace std;

int main(){
    CMatrix A, B, C;
    int n;

    cout<<"Nhap ma tran A: \n";
    cin>>A;

    cout<<"Nhap ma tran B: \n";
    cin>>B;

    cout<<"Nhap vector C: \n";
    cout<<"Vui long nhap so chieu: ";
    cin>>n;
    cout<<"Nhap vector: ";
    C = CMatrix(n,1);
    cout<<"\nMatrix A:\n"<<A;
    cout<<"Matrix B:\n"<<B;
    cout<<"Vector C:\n\n"<<C;
    
    cout<<"A+B: \n"<<A+B<<'\n';
    cout<<"A-B: \n"<<A-B<<'\n';
    cout<<"A.B: \n"<<A*B<<'\n';
    cout<<"A.C: \n"<<A*C<<'\n';
}