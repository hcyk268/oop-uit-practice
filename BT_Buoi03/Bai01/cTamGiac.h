//Mã số sinh viên: 24520443
//Họ và tên: Võ Văn Hải
//Ngày sinh: 26/08/2006
//Lớp: IT002.P26


#pragma once
#include <iostream>
#include <math.h>
#include <iomanip>

class cTamGiac {
private:
	double xa, ya, xb, yb, xc, yc; 
	double AB, BC, CA;
public:
	cTamGiac(double = 0.0, double = 0.0, double = 0.0, double = 0.0, double = 0.0, double = 0.0);
	void capnhatdodaicanh();
	void nhap();
	bool kiemtracolatamgiac();
	void xuat() const;
	void kiemtraloaitamgiac();
	double chuvi() const;
	double dientich() const;
	void tinhtien(double, double);	
	void quay(float); //quay A, B, C quanh goc toa do O
	void phongto(float); //lay A lam goc
	void thunho(float); //lay A lam goc
};

