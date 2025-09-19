


#include "Diem.h"

Diem::Diem(double h, double t) {
    x = h;
    y = t;
}

void Diem::xuat() {
    std::cout << std::fixed << std::setprecision(2) << "(" << x << "; " << y << ") ";
}

double Diem::layhoanh() {
    return x;
}

double Diem::laytung() {
    return y;
}

void Diem::thaydoihoanh(double hnew) {
    x = hnew;
}

void Diem::thaydoitung(double tnew) {
    y = tnew;
}

void Diem::tinhtien(double dx, double dy) {
    x += dx;
    y += dy;
}

void Diem::quay(float goc) {
    float rad = goc * 3.14 / 180;
    double xx = x * cos(rad) - y * sin(rad);
    double yy = x * sin(rad) + y * cos(rad);
    x = xx;
    y = yy;
}

double khoangcach2diem(Diem a, Diem b) {
    return sqrt(pow(a.x - b.x, 2) + pow(a.y - b.y, 2));
}