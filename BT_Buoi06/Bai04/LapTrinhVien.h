//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26

#pragma once
#include "NhanVien.h"

class LapTrinhVien : public NhanVien {
protected:
	int sogiotangca;
public:
	LapTrinhVien(std::string = "", std::string = "", int = 0, std::string = "", std::string = "", float = 0, int = 0);
	void Nhap();
	void Xuat();
	float TinhLuong();
	std::string LoaiNhanVien();
};
