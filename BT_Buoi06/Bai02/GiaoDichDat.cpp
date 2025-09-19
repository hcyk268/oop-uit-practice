


#include "GiaoDichDat.h"

GiaoDichDat::GiaoDichDat(std::string mgd, std::string ngd, long dg, double dt, char ld)
	: GiaoDichBDS(mgd, ngd, dg, dt), loaidat(ld) {
}

void GiaoDichDat::Nhap() {
	GiaoDichBDS::Nhap();
	std::cout << "Nhap Loai Dat(A, B, C): ";
	std::cin >> loaidat;
	while (loaidat != 'A' && loaidat != 'B' && loaidat != 'C') {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> loaidat;
	}
}

void GiaoDichDat::Xuat() {
	GiaoDichBDS::Xuat();
	std::cout << " | Loai Dat: " << loaidat;
}

double GiaoDichDat::thanhtien() {
	if (loaidat == 'A') return dientich * dongia * 1.5;
	return dientich * dongia;
}

std::string GiaoDichDat::layloaigiaodich() {
	return "DAT";
}