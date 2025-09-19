

#include "SinhVien.h"

SinhVien::SinhVien(std::string ms, std::string ht, std::string dc, int stc, float dtb)
	: masosinhvien(ms), hoten(ht), diachi(dc), sotinchi(stc), diemtrungbinh(dtb) {
}

void SinhVien::Nhap() {
	std::cout << "Nhap Ma So Sinh Vien: ";
	std::cin >> masosinhvien;
	std::cin.ignore();
	std::cout << "Nhap Ho Ten: ";
	getline(std::cin, hoten);
	std::cout << "Nhap Dia Chi: ";
	getline(std::cin, diachi);
	std::cout << "Nhap Tong So Tin Chi: ";
	std::cin >> sotinchi;
	while (sotinchi < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> sotinchi;
	}
	std::cout << "Nhap Diem Trung Binh: ";
	std::cin >> diemtrungbinh;
	while (diemtrungbinh < 0 || diemtrungbinh > 10) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> diemtrungbinh;
	}
}

void SinhVien::Xuat() {
	std::cout << "Ma So Sinh Vien: " << masosinhvien << " | Ho Ten: " << hoten
		<< " | Dia Chi: " << diachi << " | So Tin Chi: " << sotinchi
		<< " | Diem Trung Binh: " << diemtrungbinh;
}

float SinhVien::laydiemtrungbinh() {
	return diemtrungbinh;
}