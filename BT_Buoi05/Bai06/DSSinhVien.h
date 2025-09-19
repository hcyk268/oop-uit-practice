//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26



#pragma once
#include "SinhVienCaoDang.h"
#include "SinhVienDaiHoc.h"
#include <vector>

class DSSinhVien {
private:
	std::vector<SinhVienCaoDang> dssvcd;
	std::vector<SinhVienDaiHoc> dssvdh;
public:
	DSSinhVien(int = 0, int = 0);
	void Nhap();
	void Xuat();
	void XuatCacSinhVienDuDieuKienTN();
	void XuatCacSinhVienKhongDuDieuKienTN();
	SinhVienDaiHoc SVDHCoDiemCaoNhat();
};

