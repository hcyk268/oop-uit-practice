


#include "DSSinhVien.h"


DSSinhVien::DSSinhVien(int a, int b) : dssvcd(a), dssvdh(b) {}

void DSSinhVien::Nhap() {
	int slcd, sldh;

	std::cout << "Nhap So Luong Sinh Vien Cao Dang: ";
	std::cin >> slcd;
	while (slcd <= 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> slcd;
	}
	dssvcd.resize(slcd);
	for (int i = 0; i < slcd; i++) {
		std::cout << "Nhap Thong Tin Sinh Vien Cao Dang Thu " << i + 1 << std::endl;
		dssvcd[i].Nhap();
	}

	std::cout << "Nhap So Luong Sinh Vien Dai Hoc: ";
	std::cin >> sldh;
	while (sldh <= 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> sldh;
	}
	dssvdh.resize(sldh);
	for (int i = 0; i < sldh; i++) {
		std::cout << "Nhap Thong Tin Sinh Vien Dai Hoc Thu " << i + 1 << std::endl;
		dssvdh[i].Nhap();
	}
}

void DSSinhVien::Xuat() {
	for (int i = 0; i < dssvcd.size(); i++) {
		dssvcd[i].Xuat();
		std::cout << std::endl;
	}
	for (int i = 0; i < dssvdh.size(); i++) {
		dssvdh[i].Xuat();
		std::cout << std::endl;
	}
}

void DSSinhVien::XuatCacSinhVienDuDieuKienTN() {
	bool check = true;
	for (int i = 0; i < dssvcd.size(); i++) {
		if (dssvcd[i].DuDieuKienTotNghiep()) {
			dssvcd[i].Xuat();
			std::cout << std::endl;
			check = false;
		}
	}
	for (int i = 0; i < dssvdh.size(); i++) {
		if (dssvdh[i].DuDieuKienTotNghiep()) {
			dssvdh[i].Xuat();
			std::cout << std::endl;
			check = false;
		}
	}
	if (check) std::cout << "Khong Co";
}

void DSSinhVien::XuatCacSinhVienKhongDuDieuKienTN() {
	bool check = true;
	for (int i = 0; i < dssvcd.size(); i++) {
		if (!dssvcd[i].DuDieuKienTotNghiep()) {
			dssvcd[i].Xuat();
			std::cout << std::endl;
			check = false;
		}
	}
	for (int i = 0; i < dssvdh.size(); i++) {
		if (!dssvdh[i].DuDieuKienTotNghiep()) {
			dssvdh[i].Xuat();
			std::cout << std::endl;
			check = false;
		}
	}
	if (check) std::cout << "Khong Co";
}

SinhVienDaiHoc DSSinhVien::SVDHCoDiemCaoNhat() {
	SinhVienDaiHoc maxsvdh = dssvdh[0];
	for (int i = 1; i < dssvdh.size(); i++) {
		if (maxsvdh.laydiemtrungbinh() < dssvdh[i].laydiemtrungbinh()) {
			maxsvdh = dssvdh[i];
		}
	}
	return maxsvdh;
}
