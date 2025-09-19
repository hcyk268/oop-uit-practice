

#include "GiaoDichChungCu.h"

GiaoDichChungCu::GiaoDichChungCu(std::string mgd, std::string ngd, long dg, double dt, std::string mc, int vtt)
	: GiaoDichBDS(mgd, ngd, dg, dt), macan(mc), vitritang(vtt) {
}

void GiaoDichChungCu::Nhap() {
	GiaoDichBDS::Nhap();
	std::cout << "Nhap Ma Can: ";
	std::cin >> macan;
	std::cout << "Nhap Vi Tri Tang: ";
	std::cin >> vitritang;
	while (vitritang < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> vitritang;
	}
}

void GiaoDichChungCu::Xuat() {
	GiaoDichBDS::Xuat();
	std::cout << " | Ma Can: " << macan << " | Vi Tri Tang: " << vitritang;
}

double GiaoDichChungCu::thanhtien() {
	if (vitritang == 1) return dientich * dongia * 2;
	if (vitritang >= 15) return dientich * dongia * 1.2;
	return dientich * dongia;
}


std::string GiaoDichChungCu::layloaigiaodich() {
	return "CHUNGCU";
}