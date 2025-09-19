


#include "SinhVienCaoDang.h"

SinhVienCaoDang::SinhVienCaoDang(std::string ms, std::string ht, std::string dc, int stc, float dtb, float dtn)
	: SinhVien(ms, ht, dc, stc, dtb), diemthitotnghiep(dtn) {
}

void SinhVienCaoDang::Nhap() {
	SinhVien::Nhap();
	std::cout << "Nhap Diem Thi Tot Nghiep: ";
	std::cin >> diemthitotnghiep;
	while (diemthitotnghiep < 0 || diemthitotnghiep > 10) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> diemthitotnghiep;
	}
}

void SinhVienCaoDang::Xuat() {
	SinhVien::Xuat();
	std::cout << " | Diem Tot Nghiep: " << diemthitotnghiep;
}

bool SinhVienCaoDang::DuDieuKienTotNghiep() {
	if (sotinchi >= 120 && diemtrungbinh >= 5 && diemthitotnghiep >= 5) return true;
	return false;
}

std::string SinhVienCaoDang::hedaotao() {
	return "CAODANG";
}