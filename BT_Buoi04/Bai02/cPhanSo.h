//Ma so sinh vien: 24520443
//Ho ten: Vo Van Hai
//Ngay sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <iostream>
class cPhanSo {
private:
	int tu, mau;
public:
	cPhanSo(int = 0, int = 1);
	int ucln(int, int);
	friend cPhanSo operator + (cPhanSo a, cPhanSo b);
	friend cPhanSo operator - (cPhanSo a, cPhanSo b);
	friend cPhanSo operator * (cPhanSo a, cPhanSo b);
	friend cPhanSo operator / (cPhanSo a, cPhanSo b);
	double laygiatri();
	friend bool operator == (cPhanSo a, cPhanSo b);
	friend bool operator < (cPhanSo a, cPhanSo b);
	friend bool operator > (cPhanSo a, cPhanSo b);
	friend std::istream& operator >> (std::istream&, cPhanSo&);
	friend std::ostream& operator << (std::ostream&, cPhanSo);
};

