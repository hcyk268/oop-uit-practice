#pragma once

#include <iostream>

class PhanSo {
private:
	int tu, mau;
public:
	PhanSo(int x = 0, int y = 1);
	void nhap();
	void xuat();
	int ucln(int, int);
	void rutgon();
	friend std::istream& operator >> (std::istream&, PhanSo&);
	friend std::ostream& operator << (std::ostream&, PhanSo);
	PhanSo operator + (PhanSo);
	PhanSo operator - (PhanSo);
	PhanSo operator * (PhanSo);
	PhanSo operator / (PhanSo);
};

