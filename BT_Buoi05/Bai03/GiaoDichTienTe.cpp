


#include "GiaoDichTienTe.h"

GiaoDichTienTe::GiaoDichTienTe(std::string mgd, std::string ngd, double dg, int sl, long tg, std::string ltt)
	: GiaoDich(mgd, ngd, dg, sl), tigia(tg), loaitien(ltt) {}

void GiaoDichTienTe::Nhap() {
	GiaoDich::Nhap();
	std::cout << "Nhap Loai Tien(VND, USD, EURO): ";
	std::cin >> loaitien;
	while (loaitien != "VND" && loaitien != "USD" && loaitien != "EURO") {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> loaitien;
	}
	if (loaitien != "VND") {
		std::cout << "Nhap Ti Gia: ";
		std::cin >> tigia;
		while (tigia <= 0) {
			std::cout << "Khong hop le, vui long nhap lai: ";
			std::cin >> tigia;
		}
	}
}

void GiaoDichTienTe::Xuat() {
	GiaoDich::Xuat();
	std::cout << " | Loai Tien: " << loaitien << " | Ti Gia: " << tigia;
}

long GiaoDichTienTe::thanhtien() {
	return soluong * dongia * tigia;
}

std::string GiaoDichTienTe::layloaitiente() {
	return loaitien;
}