

#include "GiaoDichBDS.h"

GiaoDichBDS::GiaoDichBDS(std::string mgd, std::string ngd, long long dg, double dt)
	: magiaodich(mgd), ngaygiaodich(ngd), dongia(dg), dientich(dt) {
}

void GiaoDichBDS::Nhap() {
	std::cout << "Nhap Ma Giao Dich: ";
	std::cin >> magiaodich;
	std::cin.ignore();
	std::cout << "Nhap Ngay Giao Dich: ";
	getline(std::cin, ngaygiaodich);
	std::cout << "Nhap Don Gia: ";
	std::cin >> dongia;
	while (dongia < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> dongia;
	}
	std::cout << "Nhap Dien Tich: ";
	std::cin >> dientich;
	while (dientich < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> dientich;
	}
}

void GiaoDichBDS::Xuat() {
	std::cout << "Ma Giao Dich: " << magiaodich << " | Ngay Giao Dich: " << ngaygiaodich
		<< " | Don Gia: " << dongia << " | Dien Tich: " << dientich;
}

std::string GiaoDichBDS::layngaygiaodich() {
	return ngaygiaodich;
}