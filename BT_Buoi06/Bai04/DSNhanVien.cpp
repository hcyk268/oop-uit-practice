

#include "DSNhanVien.h"

static std::string tbkhl = "Khong hop le, vui long nhap lai: ";

DSNhanVien::DSNhanVien(int x) : dsnv(x) {}

void DSNhanVien::Nhap() {
	int n;
	std::cout << "Nhap So Luong Nhan Vien: ";
	std::cin >> n;
	while (n <= 0) {
		std::cout << tbkhl;
		std::cin >> n;
	}
	dsnv.resize(n, nullptr);
	for (int i = 0; i < n; i++) {
		std::string loai;
		std::cout << "Nhap Thong Tin Nhan Vien Thu " << i + 1 << std::endl;
		std::cout << "Nhap Loai Nhan Vien (LapTrinhVien, KiemChungVien): ";
		std::cin >> loai;
		while (loai != "LapTrinhVien" && loai != "KiemChungVien") {
			std::cout << tbkhl;
			std::cin >> loai;
		}
		if (loai == "LapTrinhVien") dsnv[i] = new LapTrinhVien;
		else dsnv[i] = new KiemChungVien;
		dsnv[i]->Nhap();
	}
}

void DSNhanVien::Xuat() {
	for (int i = 0; i < dsnv.size(); i++) {
		dsnv[i]->Xuat();
		std::cout << std::endl;
	}
}

float DSNhanVien::TinhLuongTrungBinh() {
	if (dsnv.empty()) return 0;
	float tong = 0;
	for (auto nv : dsnv) {
		tong += nv->TinhLuong();
	}
	return tong / dsnv.size();
}

void DSNhanVien::XuatNhanVienLuongThapHonTB() {
	float tb = TinhLuongTrungBinh();
	bool found = false;
	for (auto nv : dsnv) {
		if (nv->TinhLuong() < tb) {
			nv->Xuat();
			std::cout << std::endl;
			found = true;
		}
	}
	if (!found) std::cout << "Khong Co Nhan Vien Nao Co Luong Thap Hon Trung Binh" << std::endl;
}

void DSNhanVien::XuatNhanVienLuongCaoNhat() {
	if (dsnv.empty()) return;
	NhanVien* maxnv = dsnv[0];
	for (auto nv : dsnv) {
		if (nv->TinhLuong() > maxnv->TinhLuong()) {
			maxnv = nv;
		}
	}
	maxnv->Xuat();
	std::cout << std::endl;
}

void DSNhanVien::XuatNhanVienLuongThapNhat() {
	if (dsnv.empty()) return;
	NhanVien* minnv = dsnv[0];
	for (auto nv : dsnv) {
		if (nv->TinhLuong() < minnv->TinhLuong()) {
			minnv = nv;
		}
	}
	minnv->Xuat();
	std::cout << std::endl;
}

void DSNhanVien::XuatLapTrinhVienLuongCaoNhat() {
	LapTrinhVien* maxltv = nullptr;
	for (auto nv : dsnv) {
		if (nv->LoaiNhanVien() == "LapTrinhVien") {
			if (!maxltv || nv->TinhLuong() > maxltv->TinhLuong()) {
				maxltv = (LapTrinhVien*)nv;
			}
		}
	}
	if (maxltv) {
		maxltv->Xuat();
		std::cout << std::endl;
	}
	else std::cout << "Khong Co Lap Trinh Vien Nao" << std::endl;
}

void DSNhanVien::XuatKiemChungVienLuongThapNhat() {
	KiemChungVien* minkcv = nullptr;
	for (auto nv : dsnv) {
		if (nv->LoaiNhanVien() == "KiemChungVien") {
			if (!minkcv || nv->TinhLuong() < minkcv->TinhLuong()) {
				minkcv = (KiemChungVien*)nv;
			}
		}
	}
	if (minkcv) {
		minkcv->Xuat();
		std::cout << std::endl;
	}
	else std::cout << "Khong Co Kiem Chung Vien Nao" << std::endl;
}
