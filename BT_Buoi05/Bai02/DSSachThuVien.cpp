


#include "DSSachThuVien.h"


DSSachThuVien::DSSachThuVien(int a, int b) : sgk(a), stk(b) {}

void DSSachThuVien::Nhap() {
	int slsgk, slstk;
	std::cout << "Nhap so luong sach giao khoa: ";
	std::cin >> slsgk;
	while (slsgk <= 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> slsgk;
	}
	sgk.resize(slsgk);
	for (int i = 0; i < slsgk; i++) {
		std::cout << "Nhap thong tin sach giao khoa thu " << i + 1 << std::endl;
		sgk[i].Nhap();
	}
	std::cout << "Nhap so luong sach tham khao: ";
	std::cin >> slstk;
	while (slstk <= 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> slstk;
	}
	stk.resize(slstk);
	for (int i = 0; i < slstk; i++) {
		std::cout << "Nhap thong tin sach tham khao thu " << i + 1 << std::endl;
		stk[i].Nhap();
	}
}

void DSSachThuVien::Xuat() {
	std::cout << "Dach Sach Sach Giao Khoa" << std::endl;
	for (int i = 0; i < sgk.size(); i++) {
		sgk[i].Xuat();
		std::cout << std::endl;
	}
	std::cout << "Danh Sach Sach Tham Khao" << std::endl;
	for (int i = 0; i < stk.size(); i++) {
		stk[i].Xuat();
		std::cout << std::endl;
	}
}

long DSSachThuVien::tongthanhtiensachgiaokhoa() {
	long sum = 0;
	for (int i = 0; i < sgk.size(); i++) {
		sum += sgk[i].thanhtien();
	}
	return sum;
}

long DSSachThuVien::tongthanhtiensachthamkhao() {
	long sum = 0;
	for (int i = 0; i < stk.size(); i++) {
		sum += stk[i].thanhtien();
	}
	return sum;
}

int DSSachThuVien::laysoluongsgk() {
	return sgk.size();
}

int DSSachThuVien::laysoluongstk() {
	return stk.size();
}

void DSSachThuVien::laysgktheonhaxuatban(std::string nxb) {
	int check = true;
	for (int i = 0; i < sgk.size(); i++) {
		if (sgk[i].laynhaxuatban() == nxb) {
			sgk[i].Xuat();
			std::cout << std::endl;
			check = false;
		}
	}
	if (check) {
		std::cout << "Khong Co Sach Nao Co Nha Xuat Ban La " << nxb << std::endl;
	}
}