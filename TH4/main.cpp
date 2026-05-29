#include <iostream>
#include "CDate.h"

using namespace std;

int main()
{
    CDate date;
    int SoNgay;

    cin>>date;

    cout<<"\nNgay da nhap la: "<<date++<<'\n';
    cout<<"Ngay hom sau la ngay: "<<date--<<'\n';

    cout<<"\nVui long So ngay muon cong: ";
    cin>>SoNgay;
    cout<<"KetQua: "<<date+SoNgay<<'\n';
    return 0;
}
