#include "phanso.h"


using namespace std;


PhanSo::PhanSo(int x, int y) : tu(x), mau(y) {};

istream& operator >> (istream& is, PhanSo& p) {
	is >> p.tu >> p.mau;
	return is;
}

ostream& operator << (ostream& os, PhanSo p) {
	if (p.mau < 0) {
		os << -p.tu << "/" << -p.mau;
	}
	else if (p.mau == 1) {
		os << p.tu;
	}
	else {
		os << p.tu << "/" << p.mau;
	}
	return os;
}

int PhanSo::ucln(int a, int b) {
	if (b == 0) return a;
	return ucln(b, a % b);
}

void PhanSo::rutgon() {
	int k = ucln(this->tu, this->mau);
	this->tu /= k;
	this->mau /= k;
}

PhanSo PhanSo::operator + (PhanSo a) {
	PhanSo tong;
	tong.tu = (this->tu) * (a.mau) + (a.tu) * (this->mau);
	tong.mau = (this->mau) * (a.mau);
	tong.rutgon();
	return tong;
}

PhanSo PhanSo::operator - (PhanSo a) {
	PhanSo hieu;
	hieu.tu = (this->tu) * (a.mau) - (a.tu) * (this->mau);
	hieu.mau = (this->mau) * (a.mau);
	hieu.rutgon();
	return hieu;
}

PhanSo PhanSo::operator * (PhanSo a) {
	PhanSo tich;
	tich.tu = (this->tu) * (a.tu);
	tich.mau = (this->mau) * (a.mau);
	tich.rutgon();
	return tich;
}

PhanSo PhanSo::operator / (PhanSo a) {
	PhanSo thuong;
	thuong.tu = (this->tu) * (a.mau);
	thuong.mau = (this->mau) * (a.tu);
	thuong.rutgon();
	return thuong;
}

void PhanSo::nhap() {
	cout << "Nhap tu va mau cua phan so: ";
	cin >> this->tu >> this->mau;
	if (this->mau == 0) {
		cout << "Khong hop le, vui long nhap lai: ";
		cin >> this->tu >> this->mau;
	}
}

void PhanSo::xuat() {
	cout << this->tu << "/" << this->mau << endl;
}