//Mã số sinh viên: 24520443
//Họ và tên: Võ Văn Hải
//Ngày sinh: 26/08/2006
//Lớp: IT002.P26


#pragma once
#include <iostream>
#include <cmath>
#include <iomanip>

class Diem {
private:
	double x, y;
public:
	Diem(double = 0.0, double = 0.0);
	void xuat();
	double layhoanh();
	double laytung();
	void thaydoihoanh(double);
	void thaydoitung(double);
	void tinhtien(double, double);
	void quay(float); //quay quanh goc toa do O
	friend double khoangcach2diem(Diem, Diem);
};

