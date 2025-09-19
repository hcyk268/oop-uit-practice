//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include "NhanVienSanXuat.h"
#include "NhanVienVanPhong.h"
#include <vector>

class DSNhanVienCty {
private:
	std::vector<NhanVienSanXuat> dsnvsx;
	std::vector<NhanVienVanPhong> dsnvvp;
public:
	DSNhanVienCty(int = 0, int = 0);
	void Nhap();
	void Xuat();
	void TinhLuong();
	long tongluongtatcanhanvien();
};

