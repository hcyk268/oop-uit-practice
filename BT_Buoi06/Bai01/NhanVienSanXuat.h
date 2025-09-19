//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include "NhanVien.h"

class NhanVienSanXuat : public NhanVien {
protected:
	long luongcanban;
	int sosanpham;
public:
	NhanVienSanXuat(std::string = "", std::string = "", long = 0, long = 0, int = 0);
	void Nhap();
	void Xuat();
	std::string vitrilamviecnhanvien();
	void Tinhluong();
};

