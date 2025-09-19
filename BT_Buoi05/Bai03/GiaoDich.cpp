

#include "GiaoDich.h"

GiaoDich::GiaoDich(std::string mgd, std::string ngd, double dg, int sl)
	: magiaodich(mgd), ngaygiaodich(ngd), dongia(dg), soluong(sl) {}

void GiaoDich::Nhap() {
	std::cout << "Nhap Ma Giao Dich: ";
	std::cin >> magiaodich;
	std::cout << "Nhap Ngay Giao Dich: ";
	std::cin >> ngaygiaodich;
	std::cout << "Nhap Don Gia: ";
	std::cin >> dongia;
	while (dongia < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> dongia;
	}
	std::cout << "Nhap So Luong: ";
	std::cin >> soluong;
	while (soluong < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> soluong;
	}
}

void GiaoDich::Xuat() {
	std::cout << "Ma Giao Dich: " << magiaodich << " | Ngay Giao Dich: "
		<< ngaygiaodich << " | Don Gia: " << dongia << " | So Luong: " << soluong;
}

