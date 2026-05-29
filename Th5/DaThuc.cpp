#include <iostream>
#include <vector>
#include <math.h>
#include "DaThuc.h"

using namespace std;

DaThuc::DaThuc(){}

DaThuc::DaThuc(vector<double> HeSo): dsHeSo(HeSo){}

DaThuc DaThuc::operator+(const DaThuc& other){
    vector<double> temp;
    int n = max(dsHeSo.size(), other.dsHeSo.size());
    for(int i = 0; i < n; i++){
        double x = (i < dsHeSo.size()) ? dsHeSo[i] : 0;
        double y = (i < other.dsHeSo.size()) ? other.dsHeSo[i] : 0;
        temp.push_back(x + y);
    }
    return DaThuc(temp);
}

int DaThuc::tinhGiaTri(int x){
    long long ans = 0;
    for(int i = 0; i < dsHeSo.size(); i++){
        ans += dsHeSo[i]*pow(x, i);
    }
    return ans;
}

DaThuc DaThuc::operator-(const DaThuc& other){
    vector<double> temp;
    int n = max(dsHeSo.size(), other.dsHeSo.size());
    for(int i = 0; i < n; i++){
        double x = (i < dsHeSo.size()) ? dsHeSo[i] : 0;
        double y = (i < other.dsHeSo.size()) ? other.dsHeSo[i] : 0;
        temp.push_back(x - y);
    }
    return DaThuc(temp);
}

istream& operator>>(istream& in, DaThuc& dt){
    int n;
    cout<<"Day la da thuc bac: ";
    in>>n;
    vector<double> temp(n+1);
    while(n+1){
        cout<<"vui long nhap he so bac "<<n<<": ";
        in>>temp[n];
        n--;
    }
    dt.dsHeSo = temp;
    return in;
}

ostream& operator<<(ostream& out, const DaThuc& dt){
    bool printed = 0;
    int n = dt.dsHeSo.size();
    while(n){
        double x = dt.dsHeSo[n-1];
        
        if(x>0 && printed) out<<" + "<<x;
        else if(x<0) out<<" - "<<-x;
        else if(x>0) cout<<x;

        if(n-1>0 && x!=0) out<<"x^"<<n-1;

        if(x!=0) printed = 1;
        n--;
    }
    if(!printed) out<<0;
    out<<'\n';
    return out;
}