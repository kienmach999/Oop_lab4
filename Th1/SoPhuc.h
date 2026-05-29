#ifndef SOPHUC_H
#define SOPHUC_H

class SoPhuc {
    private:
        double iThuc;
        double iAo;

    public:
        SoPhuc();
        SoPhuc(double Thuc);
        SoPhuc(double Thuc, double Ao);
        SoPhuc operator+(const SoPhuc& other);
        SoPhuc operator-(const SoPhuc& other);
        SoPhuc operator*(const SoPhuc& other);
        SoPhuc operator/(const SoPhuc& other);
        bool operator == (const SoPhuc& other);
        bool operator != (const SoPhuc& other);
        friend std::istream& operator >> (std::istream& in, SoPhuc& sp);
        friend std::ostream& operator << (std::ostream& out, const SoPhuc& sp);
};


#endif 
