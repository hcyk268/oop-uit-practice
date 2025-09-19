


#include "SachThamKhao.h"

SachThamKhao::SachThamKhao(std::string ms, std::string nnh, int dg, int sl, std::string nxb, long t)
	: Sach(ms, nnh, dg, sl, nxb), thue(t) {
}

void SachThamKhao::Nhap() {
	Sach::Nhap();
	std::cout << "Nhap Thue: ";
	std::cin >> thue;
	while (thue < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> thue;
	}
}

void SachThamKhao::Xuat() {
	Sach::Xuat();
	std::cout << ", Thue: " << thue;
}

long SachThamKhao::thanhtien() {
	return dongia * soluong + thue;
}

