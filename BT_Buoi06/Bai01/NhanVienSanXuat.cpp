


#include "NhanVienSanXuat.h"

NhanVienSanXuat::NhanVienSanXuat(std::string ht, std::string ns, long lg, long lgcb, int ssp)
	: NhanVien(ht, ns, lg), luongcanban(lgcb), sosanpham(ssp) {
}


void NhanVienSanXuat::Nhap() {
	NhanVien::Nhap();
	std::cout << "Nhap Luong Can Ban: ";
	std::cin >> luongcanban;
	while (luongcanban < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> luongcanban;
	}
	std::cout << "Nhap So San Pham: ";
	std::cin >> sosanpham;
	while (sosanpham < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> sosanpham;
	}
}

void NhanVienSanXuat::Xuat() {
	NhanVien::Xuat();
	std::cout << " | Luong Can Ban: " << luongcanban << " | So San Pham: " << sosanpham;
}

void NhanVienSanXuat::Tinhluong() {
	luong = luongcanban + sosanpham * 5000;
}

std::string NhanVienSanXuat::vitrilamviecnhanvien() {
	return "SANXUAT";
}