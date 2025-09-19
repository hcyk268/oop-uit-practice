


#include "GiaoDichVang.h"

GiaoDichVang::GiaoDichVang(std::string mgd, std::string ngd, double dg, int sl, std::string lv)
	: GiaoDich(mgd, ngd, dg,sl), loaivang(lv) {}

void GiaoDichVang::Nhap() {
	GiaoDich::Nhap();
	std::cin.ignore();
	std::cout << "Nhap loai vang: ";
	getline(std::cin, loaivang);
}

void GiaoDichVang::Xuat() {
	GiaoDich::Xuat();
	std::cout << " | Loai Vang: " << loaivang;
}

long GiaoDichVang::thanhtien() {
	return soluong * dongia;
}