

#include "LapTrinhVien.h"

static std::string tbkhl = "Khong hop le, vui long nhap lai: ";

LapTrinhVien::LapTrinhVien(std::string mnv, std::string ht, int t, std::string sdt, std::string em, float lcb, int ot)
	: NhanVien(mnv, ht, t, sdt, em, lcb), sogiotangca(ot) {
}

void LapTrinhVien::Nhap() {
	NhanVien::Nhap();
	std::cout << "Nhap So Gio Tang Ca: ";
	std::cin >> sogiotangca;
	while (sogiotangca < 0) {
		std::cout << tbkhl;
		std::cin >> sogiotangca;
	}
}

void LapTrinhVien::Xuat() {
	NhanVien::Xuat();
	std::cout << " | So Gio Tang Ca: " << sogiotangca << " | Luong: " << TinhLuong();
}

float LapTrinhVien::TinhLuong() {
	return luongcoban + sogiotangca * 200000;
}

std::string LapTrinhVien::LoaiNhanVien() {
	return "LapTrinhVien";
}
