#ifndef PHANSO_H
#define PHANSO_H

class PhanSo{
    private:
        int iTu, iMau;

    public:
        void RutGon();
        PhanSo();
        PhanSo(int Tu);
        PhanSo(int Tu, int Mau);
        PhanSo operator + (const PhanSo& other);
        PhanSo operator - (const PhanSo& other);
        PhanSo operator * (const PhanSo& other);
        PhanSo operator / (const PhanSo& other);
        bool operator == (const PhanSo& other);
        bool operator != (const PhanSo& other);
        friend std::istream& operator >> (std::istream& in, PhanSo& ps);
        friend std::ostream& operator << (std::ostream& out, const PhanSo& ps);
};

#endif