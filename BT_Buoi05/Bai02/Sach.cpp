


#include "Sach.h"
#include "limits"

Sach::Sach(std::string ms, std::string nnh, int dg, int sl, std::string nxb)
	: masach(ms), ngaynhap(nnh), dongia(dg), soluong(sl), nhaxuatban(nxb) {}

void Sach::Nhap() {
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	std::cout << "Nhap Ma Sach: ";
	getline(std::cin, masach);
	std::cout << "Nhap Ngay Nhap Sach: ";
	getline(std::cin, ngaynhap);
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
	std::cin.ignore();
	std::cout << "Nhap Nha Xuat Ban: ";
	getline(std::cin, nhaxuatban);
}

void Sach::Xuat() {
	std::cout << "Ma sach: " << masach << ", Ngay nhap: " << ngaynhap
		<< ", Don gia: " << dongia << ", So luong: " << soluong
		<< ", Nha Xuat Ban: " << nhaxuatban;
}