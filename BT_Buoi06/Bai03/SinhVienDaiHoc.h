//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include "SinhVien.h"


class SinhVienDaiHoc : public SinhVien {
protected:
	std::string tenluanvan;
	float diemluanvan;
public:
	SinhVienDaiHoc(std::string = "", std::string = "", std::string = "", int = 0, float = 0, std::string = "", float = 0);
	void Nhap();
	void Xuat();
	bool DuDieuKienTotNghiep();
	std::string hedaotao();
};

