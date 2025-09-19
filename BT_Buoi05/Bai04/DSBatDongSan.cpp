


#include "DSBatDongSan.h"

DSBatDongSan::DSBatDongSan(int a, int b, int c) : dsdat(a), dsnhapho(b), dschungcu(c) {}

void kiemtranhap(int &x) {
	while (x <= 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> x;
	}
}

void DSBatDongSan::Nhap() {
	int sld, slnp, slcc;
	std::cout << "Nhap So Luong Giao Dich Dat: ";
	std::cin >> sld;
	kiemtranhap(sld);
	dsdat.resize(sld);
	for (int i = 0; i < sld; i++) {
		std::cout << "Nhap Thong Tin Giao Dich Dat Thu " << i + 1 << std::endl;
		dsdat[i].Nhap();
	}

	std::cout << "Nhap So Luong Giao Dich Nha Pho: ";
	std::cin >> slnp;
	kiemtranhap(slnp);
	dsnhapho.resize(slnp);
	for (int i = 0; i < slnp; i++) {
		std::cout << "Nhap Thong Tin Giao Dich Nha Pho Thu " << i + 1 << std::endl;
		dsnhapho[i].Nhap();
	}

	std::cout << "Nhap So Luong Giao Dich Chung Cu: ";
	std::cin >> slcc;
	kiemtranhap(slcc);
	dschungcu.resize(slcc);
	for (int i = 0; i < slcc; i++) {
		std::cout << "Nhap Thong Tin Giao Dich Chung Cu Thu " << i + 1 << std::endl;
		dschungcu[i].Nhap();
	}
}

bool checkthangnam(std::string s, int t, int n) {
	std::string thang, nam;
	if (t < 10) {
		thang = "0" + std::to_string(t);
	}
	else {
		thang = std::to_string(t);
	}
	nam = std::to_string(n);
	std::stringstream ss(s);
	std::string token;
	std::vector<std::string> dmy;
	while (getline(ss, token, '/')) {
		dmy.push_back(token);
	}
	if (dmy[1].length() == 1) {
		dmy[1] = "0" + dmy[1];
	}
	if (dmy[1] == thang && dmy[2] == nam) return true;
	return false;
}

void DSBatDongSan::XuatGiaoDichTheoThangNam(int t, int n) {
	bool check = true;
	for (int i = 0; i < dsdat.size(); i++) {
		if (checkthangnam(dsdat[i].layngaygiaodich(), t, n)) {
			dsdat[i].Xuat();
			std::cout << std::endl;
			check = false;
		}
	}
	for (int i = 0; i < dsnhapho.size(); i++) {
		if (checkthangnam(dsnhapho[i].layngaygiaodich(), t, n)) {
			dsnhapho[i].Xuat();
			std::cout << std::endl;
			check = false;
		}
	}
	for (int i = 0; i < dschungcu.size(); i++) {
		if (checkthangnam(dschungcu[i].layngaygiaodich(), t, n)) {
			dschungcu[i].Xuat();
			std::cout << std::endl;
			check = false;
		}
	}
	if (check) std::cout << "Khong Co Giao Dich Nao";
}

int DSBatDongSan::laysoluongdat() {
	return dsdat.size();
}

int DSBatDongSan::laysoluongnhapho() {
	return dsnhapho.size();
}

int DSBatDongSan::laysoluongchungcu() {
	return dschungcu.size();
}

double DSBatDongSan::tongthanhtienchungcu() {
	double sum = 0;
	for (int i = 0; i < dschungcu.size(); i++) {
		sum += dschungcu[i].thanhtien();
	}
	return sum;
}

GiaoDichNhaPho DSBatDongSan::gdmaxnhapho() {
	GiaoDichNhaPho gdmax = dsnhapho[0];
	for (int i = 1; i < dsnhapho.size(); i++) {
		if (gdmax.thanhtien() < dsnhapho[i].thanhtien()) {
			gdmax = dsnhapho[i];
		}
	}
	return gdmax;
}