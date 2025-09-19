


#include "NhanVien.h"
#include <sstream>

NhanVien::NhanVien(std::string ht, std::string ns, long lg)
	: hoten(ht), ngaysinh(ns), luong(lg) {
}

bool checkngaythangnamhople(std::string s) {
    int ng, t, n;
    char c1, c2;
    std::istringstream iss(s);
    if (!(iss >> ng >> c1 >> t >> c2 >> n) || c1 != '/' || c2 != '/') return false;
    if (t < 1 || t > 12) return false;
    int ngaycuathang[] = { 31, 28, 31, 30, 31, 30,
                             31, 31, 30, 31, 30, 31 };
    if (t == 2) {
        bool checknam = (n % 4 == 0 && n % 100 != 0) || (n % 400 == 0);
        if (checknam)
            ngaycuathang[1] = 29;
    }
    return ng >= 1 && ng <= ngaycuathang[t - 1];
}

void NhanVien::Nhap() {
	std::cin.ignore();
	std::cout << "Nhap Ho Ten: ";
	getline(std::cin, hoten);
	std::cout << "Nhap Ngay Sinh(dd/mm/yyyy): ";
	getline(std::cin, ngaysinh);
    while (!checkngaythangnamhople(ngaysinh)) {
        std::cout << "Khong hop le, vui long nhap lai: ";
        getline(std::cin, ngaysinh);
    }
}

void NhanVien::Xuat() {
	std::cout << "Ho Ten: " << hoten << " | Ngay Sinh: " << ngaysinh;
}

long NhanVien::layluong() {
	return luong;
}

std::string NhanVien::layngaysinh() {
    return ngaysinh;
}