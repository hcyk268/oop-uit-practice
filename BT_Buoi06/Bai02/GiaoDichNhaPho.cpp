


#include "GiaoDichNhaPho.h"

GiaoDichNhaPho::GiaoDichNhaPho(std::string mgd, std::string ngd, long dg, double dt, std::string ln, std::string dc)
	: GiaoDichBDS(mgd, ngd, dg, dt), loainha(ln), diachi(dc) {
}

void GiaoDichNhaPho::Nhap() {
	GiaoDichBDS::Nhap();
	std::cout << "Nhap Loai Nha(caocap, thuong): ";
	std::cin >> loainha;
	while (loainha != "caocap" && loainha != "thuong") {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> loainha;
	}
	std::cin.ignore();
	std::cout << "Nhap Dia Chi: ";
	getline(std::cin, diachi);
}

void GiaoDichNhaPho::Xuat() {
	GiaoDichBDS::Xuat();
	std::cout << " | Loai Nha: ";
	if (loainha == "caocap") std::cout << "Cao Cap";
	else std::cout << "Thuong";
	std::cout << " | Dia Chi: " << diachi;
}

double GiaoDichNhaPho::thanhtien() {
	if (loainha == "thuong") return dientich * dongia * 0.9;
	return dientich * dongia;
}

std::string GiaoDichNhaPho::layloaigiaodich() {
	return "NHAPHO";
}