

#include "NhanVien.h"

static std::string tbkhl = "Khong hop le, vui long nhap lai: ";

NhanVien::NhanVien(std::string mnv, std::string ht, int t, std::string sdt, std::string em, float lcb)
	: manhanvien(mnv), hoten(ht), tuoi(t), sodienthoai(sdt), email(em), luongcoban(lcb) {
}

void NhanVien::Nhap() {
	std::cout << "Nhap Ma Nhan Vien: ";
	std::cin >> manhanvien;
	std::cin.ignore();
	std::cout << "Nhap Ho Ten: ";
	getline(std::cin, hoten);
	std::cout << "Nhap Tuoi: ";
	std::cin >> tuoi;
	while (tuoi <= 0) {
		std::cout << tbkhl;
		std::cin >> tuoi;
	}
	std::cin.ignore();
	std::cout << "Nhap So Dien Thoai: ";
	getline(std::cin, sodienthoai);
	std::cout << "Nhap Email: ";
	getline(std::cin, email);
	std::cout << "Nhap Luong Co Ban: ";
	std::cin >> luongcoban;
	while (luongcoban < 0) {
		std::cout << tbkhl;
		std::cin >> luongcoban;
	}
}

void NhanVien::Xuat() {
	std::cout << "Ma NV: " << manhanvien << " | Ho Ten: " << hoten
		<< " | Tuoi: " << tuoi << " | SDT: " << sodienthoai
		<< " | Email: " << email << " | Luong Co Ban: " << luongcoban;
}
