


#include "SinhVienDaiHoc.h"

SinhVienDaiHoc::SinhVienDaiHoc(std::string ms, std::string ht, std::string dc, int stc, float dtb, std::string tlv, float dlv)
	: SinhVien(ms, ht, dc, stc, dtb), tenluanvan(tlv), diemluanvan(dlv) {
}

void SinhVienDaiHoc::Nhap() {
	SinhVien::Nhap();
	std::cin.ignore();
	std::cout << "Nhap Ten Luan Van: ";
	getline(std::cin, tenluanvan);
	std::cout << "Nhap Diem Luan Van: ";
	std::cin >> diemluanvan;
	while (diemluanvan < 0 || diemluanvan > 10) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> diemluanvan;
	}
}

void SinhVienDaiHoc::Xuat() {
	SinhVien::Xuat();
	std::cout << " | Ten Luan Van: " << tenluanvan << " | Diem Luan Van: " << diemluanvan;
}

bool SinhVienDaiHoc::DuDieuKienTotNghiep() {
	if (sotinchi >= 170 && diemtrungbinh >= 5 && diemluanvan >= 5) return true;
	return false;
}

std::string SinhVienDaiHoc::hedaotao() {
	return "DAIHOC";
}