//Mã số sinh viên: 24520443
//Họ và tên: Võ Văn Hải
//Ngày sinh: 26/08/2006
//Lớp: IT002.P26


#pragma once
#include "Diem.h"
#include <vector>

class cDaGiac {
private:
	std::vector<Diem> arrdiem;
	int n;
public:
	cDaGiac(int = 0);
	void nhap();
	void xuat();
	double chuvi();
	double dientich();
	void tinhtien(double, double);
	void quay(float); //quay quanh goc toa do
	void phongto(float); //lay diem dau tien lam goc
	void thunho(float); //lay diem dau tien lam goc
};

