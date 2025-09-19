


#include "NhanVien.h"

NhanVien::NhanVien(std::string ht, std::string ns, long lg) 
	: hoten(ht), ngaysinh(ns), luong(lg) { }

void NhanVien::Nhap() {
	std::cin.ignore();
	std::cout << "Nhap Ho Ten: ";
	getline(std::cin, hoten);
	std::cout << "Nhap Ngay Sinh: ";
	getline(std::cin, ngaysinh);
}

void NhanVien::Xuat() {
	std::cout << "Ho Ten: " << hoten << " | Ngay Sinh: " << ngaysinh;
}

long NhanVien::layluong() {
	return luong;
}