#ifndef CMATRIX_H
#define CMATRIX_H

class CMatrix
{
private:
    std::vector<std::vector<int>> mt;
public:
    CMatrix();
    CMatrix(int n, int m);
    CMatrix(std::vector<std::vector<int>> Mt);
    CMatrix operator+(const CMatrix& other);
    CMatrix operator-(const CMatrix& other);
    CMatrix operator*(const CMatrix& other);
    friend std::istream& operator>>(std::istream& in, CMatrix& MT);
    friend std::ostream& operator<<(std::ostream& out, const CMatrix& MT);
};

#endif