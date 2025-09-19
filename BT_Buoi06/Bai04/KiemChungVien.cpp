
#include "KiemChungVien.h"

static std::string tbkhl = "Khong hop le, vui long nhap lai: ";

KiemChungVien::KiemChungVien(std::string mnv, std::string ht, int t, std::string sdt, std::string em, float lcb, int loi)
	: NhanVien(mnv, ht, t, sdt, em, lcb), soloi(loi) {
}

void KiemChungVien::Nhap() {
	NhanVien::Nhap();
	std::cout << "Nhap So Loi Phat Hien: ";
	std::cin >> soloi;
	while (soloi < 0) {
		std::cout << tbkhl;
		std::cin >> soloi;
	}
}

void KiemChungVien::Xuat() {
	NhanVien::Xuat();
	std::cout << " | So Loi Phat Hien: " << soloi << " | Luong: " << TinhLuong();
}

float KiemChungVien::TinhLuong() {
	return luongcoban + soloi * 50000;
}

std::string KiemChungVien::LoaiNhanVien() {
	return "KiemChungVien";
}
