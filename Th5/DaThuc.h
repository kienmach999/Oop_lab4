#ifndef DATHUC_H
#define DATHUC_H

class DaThuc{
    private:
        std::vector<double> dsHeSo;
    public:
        DaThuc();
        DaThuc(std::vector<double> HeSo);
        int tinhGiaTri(int x);
        DaThuc operator+(const DaThuc& other);
        DaThuc operator-(const DaThuc& other);
        friend std::istream& operator>>(std::istream& in, DaThuc& dt);
        friend std::ostream& operator<<(std::ostream& out, const DaThuc& dt);
};

#endif