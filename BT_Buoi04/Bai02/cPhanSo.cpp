


#include "cPhanSo.h"
#include <cmath>

cPhanSo::cPhanSo(int a, int b) : tu(a), mau(b) {}

int cPhanSo::ucln(int a, int b) {
	if (b == 0) return a;
	return ucln(b, a % b);
}

cPhanSo operator + (cPhanSo a, cPhanSo b) {
	return cPhanSo(a.tu * b.mau + b.tu * a.mau, a.mau * b.mau);
}

cPhanSo operator - (cPhanSo a, cPhanSo b) {
	return cPhanSo(a.tu * b.mau - b.tu * a.mau, a.mau * b.mau);
}

cPhanSo operator * (cPhanSo a, cPhanSo b) {
	return cPhanSo(a.tu * b.tu, a.mau * b.mau);
}

cPhanSo operator / (cPhanSo a, cPhanSo b) {
	return cPhanSo(a.tu * b.mau, a.mau * b.tu);
}

double cPhanSo::laygiatri() {
	return double(tu) / mau;
}

bool operator == (cPhanSo a, cPhanSo b) {
	return a.tu * b.mau == b.tu * a.mau;
}

bool operator < (cPhanSo a, cPhanSo b) {
	return double(a.tu) / a.mau < double(b.tu) / b.mau;
}

bool operator > (cPhanSo a, cPhanSo b) {
	return double(a.tu) / a.mau > double(b.tu) / b.mau;
}

std::istream& operator >> (std::istream& is, cPhanSo &p) {
	is >> p.tu >> p.mau;
	while (p.mau == 0) {
		std::cout << "Khong hop le vui long nhap lai: ";
		is >> p.tu >> p.mau;
	}
	return is;
}

std::ostream& operator << (std::ostream& os, cPhanSo p) {
	int uc = p.ucln(abs(p.tu), abs(p.mau));
	p.tu /= uc;
	p.mau /= uc;
	if (p.mau < 0) {
		p.tu *= -1;
		p.mau *= -1;
	}
	os << p.tu;
	if (p.tu != 0 && p.mau != 1) {
		os << "/" << p.mau;
	}
	return os;
}