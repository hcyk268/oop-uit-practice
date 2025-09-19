//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include "Sach.h"

class SachGiaoKhoa : public Sach{
protected:
	bool tinhtrang;
public:
	SachGiaoKhoa(std::string = "", std::string = "", int = 0, int = 0, std::string = "", bool = true);
	void Nhap();
	void Xuat();
	long thanhtien();
	std::string laynhaxuatban();
};

