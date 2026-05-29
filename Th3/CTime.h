#ifndef CTIME_H
#define CTIME_H

class CTime {
private:
    int iGio;
    int iPhut;
    int iGiay;
public:
    void chuanHoa();
    CTime();
    CTime(int Gio, int Phut, int Giay);
    CTime operator+(const int SoGiay);
    CTime operator-(const int SoGiay);
    CTime& operator++();
    CTime operator++(int);
    CTime& operator--();
    CTime operator--(int);
    friend std::istream& operator >> (std::istream& in, CTime& t);
    friend std::ostream& operator << (std::ostream& out, const CTime& t);
};


#endif
