//Mã số sinh viên: 24520443
//Họ và tên: Võ Văn Hải
//Ngày sinh: 26/08/2006
//Lớp: IT002.P26


#pragma once

#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <iomanip>

class cDaThuc {
private:
	int n;
	std::vector<double> heso;
public:
	cDaThuc(int = 0);
	cDaThuc(const cDaThuc&);
	double layfx(double);
	void nhap();
	void xuat();
	int laybacdathuc();
	double layhesoback(int);
	void thaydoihesoback(int, double);
	cDaThuc cong(cDaThuc);	
	cDaThuc tru(cDaThuc);
};

