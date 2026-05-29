#ifndef CDATE_H
#define CDATE_H

class CDate{
private:
    int Ngay, Thang, Nam;
public:
    CDate();
    CDate(int ngay, int thang, int nam);
    void chuanHoa();
    CDate operator+(int SoNgay);
    CDate operator-(int SoNgay);
    CDate operator-(const CDate& other);
    CDate& operator++();
    CDate operator++(int);
    CDate& operator--();
    CDate operator--(int);
    friend std::istream& operator >> (std::istream& in, CDate& t);
    friend std::ostream& operator << (std::ostream& out, const CDate& t);
};


#endif