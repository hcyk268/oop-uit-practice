//Mã số sinh viên: 24520443
//Họ và tên: Võ Văn Hải
//Ngày sinh: 26/08/2006
//Lớp: IT002.P26


#pragma once
#include <iostream>
#include <cmath>

class PhanSo {
private:
	int ptu;
	int pmau;
public:
	PhanSo(int = 0, int = 1);
	PhanSo(const PhanSo&);
	void xuat();
	int ucln(int, int);
	void rutgon();
	double laygiatri();
	int layptu();
	int laypmau();
	bool checktulasnt();
	friend class cDSPhanSo;
};

