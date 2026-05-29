#ifndef CVECTOR_H
#define CVECTOR_H

class CVector{
    private:
        std::vector<double> HeSo;
    public:
        CVector();
        CVector(const std::vector<double>& vt);
        CVector(const CVector& vt);
        double norm();
        double operator*(const CVector& other);
        CVector operator+(const CVector& other);
        CVector operator-(const CVector& other);
        friend std::istream& operator>>(std::istream& in, CVector& vt);
        friend std::ostream& operator<<(std::ostream& out, const CVector& vt);
};

#endif