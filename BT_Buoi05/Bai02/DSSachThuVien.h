//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include "SachGiaoKhoa.h"
#include "SachThamKhao.h"
#include <vector>

class DSSachThuVien {
private:
	std::vector<SachGiaoKhoa> sgk;
	std::vector<SachThamKhao> stk;
public:
	DSSachThuVien(int = 0, int = 0);
	void Nhap();
	void Xuat();
	long tongthanhtiensachgiaokhoa();
	long tongthanhtiensachthamkhao();
	int laysoluongsgk();
	int laysoluongstk();
	void laysgktheonhaxuatban(std::string);
};

