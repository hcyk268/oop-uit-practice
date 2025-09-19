//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26



#pragma once
#include "GiaoDichChungCu.h"
#include "GiaoDichDat.h"
#include "GiaoDichNhaPho.h"
#include <vector>
#include <sstream>


class DSBatDongSan {
private:
	std::vector<GiaoDichDat> dsdat;
	std::vector<GiaoDichNhaPho> dsnhapho;
	std::vector<GiaoDichChungCu> dschungcu;
public:
	DSBatDongSan(int = 0, int = 0, int = 0);
	void Nhap();
	void XuatGiaoDichTheoThangNam(int, int);
	int laysoluongdat();
	int laysoluongnhapho();
	int laysoluongchungcu();
	double tongthanhtienchungcu();
	GiaoDichNhaPho gdmaxnhapho();
};

