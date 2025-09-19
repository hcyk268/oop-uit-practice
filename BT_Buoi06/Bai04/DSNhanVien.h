//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26

#pragma once
#include "LapTrinhVien.h"
#include "KiemChungVien.h"
#include <vector>

class DSNhanVien {
private:
	std::vector<NhanVien*> dsnv;
public:
	DSNhanVien(int = 0);
	void Nhap();
	void Xuat();
	float TinhLuongTrungBinh();
	void XuatNhanVienLuongThapHonTB();
	void XuatNhanVienLuongCaoNhat();
	void XuatNhanVienLuongThapNhat();
	void XuatLapTrinhVienLuongCaoNhat();
	void XuatKiemChungVienLuongThapNhat();
};
