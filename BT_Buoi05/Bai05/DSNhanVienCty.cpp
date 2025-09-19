


#include "DSNhanVienCty.h"

DSNhanVienCty::DSNhanVienCty(int a, int b) : dsnvsx(a), dsnvvp(b) {}

void DSNhanVienCty::Nhap() {
	int slsx, slvp;
	std::cout << "Nhap So Luong Nhan Vien San Xuat: ";
	std::cin >> slsx;
	while (slsx <= 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> slsx;
	}
	dsnvsx.resize(slsx);
	for (int i = 0; i < slsx; i++) {
		std::cout << "Nhap Thong Tin Nhan Vien San Xuat Thu " << i + 1 << std::endl;
		dsnvsx[i].Nhap();
	}
	
	std::cout << "Nhap So Luong Nhan Vien Van Phong: ";
	std::cin >> slvp;
	while (slvp <= 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> slvp;
	}
	dsnvvp.resize(slvp);
	for (int i = 0; i < slvp; i++) {
		std::cout << "Nhap Thong Tin Nhan Vien Van Phong Thu " << i + 1 << std::endl;
		dsnvvp[i].Nhap();
	}
}

void DSNhanVienCty::Xuat() {
	for (int i = 0; i < dsnvsx.size(); i++) {
		dsnvsx[i].Xuat();
		std::cout << std::endl;
	}
	for (int i = 0; i < dsnvvp.size(); i++) {
		dsnvvp[i].Xuat();
		std::cout << std::endl;
	}
}

void DSNhanVienCty::TinhLuong() {
	for (int i = 0; i < dsnvsx.size(); i++) {
		dsnvsx[i].Tinhluong();
	}
	for (int i = 0; i < dsnvvp.size(); i++) {
		dsnvvp[i].Tinhluong();
	}
}

long DSNhanVienCty::tongluongtatcanhanvien() {
	long sum = 0;
	for (int i = 0; i < dsnvsx.size(); i++) {
		sum += dsnvsx[i].layluong();
	}
	for (int i = 0; i < dsnvvp.size(); i++) {
		sum += dsnvvp[i].layluong();
	}
	return sum;
}