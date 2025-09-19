


#include "SachGiaoKhoa.h"

SachGiaoKhoa::SachGiaoKhoa(std::string ms, std::string nnh, int dg, int sl, std::string nxb, bool tt)
	: Sach(ms, nnh, dg, sl, nxb), tinhtrang(tt) {}

void SachGiaoKhoa::Nhap() {
	Sach::Nhap();
	std::string temp;
	std::cout << "Nhap tinh trang(cu|moi): ";
	std::cin >> temp;
	while (temp != "moi" && temp != "cu") {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> temp;
	}
	if (temp == "moi") tinhtrang = true;
	else tinhtrang = false;
}

void SachGiaoKhoa::Xuat() {
	Sach::Xuat();
	if (tinhtrang) {
		std::cout << ", Tinh trang: Moi";
	} else {
		std::cout << ", Tinh trang: Cu";
	}
}

long SachGiaoKhoa::thanhtien() {
	if (tinhtrang) {
		return dongia * soluong;
	}
	return dongia * soluong / 2;
}


std::string SachGiaoKhoa::laynhaxuatban() {
	return nhaxuatban;
}