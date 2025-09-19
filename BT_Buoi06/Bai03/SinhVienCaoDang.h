//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include "SinhVien.h"

class SinhVienCaoDang : public SinhVien {
protected:
	float diemthitotnghiep;
public:
	SinhVienCaoDang(std::string = "", std::string = "", std::string = "", int = 0, float = 0, float = 0);
	void Nhap();
	void Xuat();
	bool DuDieuKienTotNghiep();
	std::string hedaotao();
};

