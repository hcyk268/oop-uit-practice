


#include "DSBatDongSan.h"

DSBatDongSan::DSBatDongSan(int a) : dsbatdongsan(a, nullptr) {}

std::string alert = "Khong hop le, vui long nhap lai: ";

void DSBatDongSan::Nhap() {
	int slgd;
	std::cout << "Nhap So Luong Giao Dich: ";
	std::cin >> slgd;
	dsbatdongsan.resize(slgd, nullptr);
	for (int i = 0; i < slgd; i++) {
		std::cout << "Nhap Loai Giao Dich(DAT, NHAPHO, CHUNGCU): ";
		std::string loaigd;
		std::cin >> loaigd;
		while (loaigd != "DAT" && loaigd != "NHAPHO" && loaigd != "CHUNGCU") {
			std::cout << alert;
			std::cin >> loaigd;
		}
		if (loaigd == "DAT") dsbatdongsan[i] = new GiaoDichDat;
		else if (loaigd == "NHAPHO") dsbatdongsan[i] = new GiaoDichNhaPho;
		else dsbatdongsan[i] = new GiaoDichChungCu;
		dsbatdongsan[i]->Nhap();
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
	for (int i = 0; i < dsbatdongsan.size(); i++) {
		if (checkthangnam(dsbatdongsan[i]->layngaygiaodich(), t, n)) {
			dsbatdongsan[i]->Xuat();
			std::cout << std::endl;
		}
	}
	if (check) std::cout << "Khong Co Giao Dich Nao";
}

int DSBatDongSan::laysoluongdat() {
	int cnt = 0;
	for (int i = 0; i < dsbatdongsan.size(); i++) {
		if (dsbatdongsan[i]->layloaigiaodich() == "DAT") cnt++;
	}
	return cnt;
}

int DSBatDongSan::laysoluongnhapho() {
	int cnt = 0;
	for (int i = 0; i < dsbatdongsan.size(); i++) {
		if (dsbatdongsan[i]->layloaigiaodich() == "NHAPHO") cnt++;
	}
	return cnt;
}

int DSBatDongSan::laysoluongchungcu() {
	int cnt = 0;
	for (int i = 0; i < dsbatdongsan.size(); i++) {
		if (dsbatdongsan[i]->layloaigiaodich() == "CHUNGCU") cnt++;
	}
	return cnt;
}

double DSBatDongSan::tongthanhtienchungcu() {
	double sum = 0;
	for (int i = 0; i < dsbatdongsan.size(); i++) {
		if (dsbatdongsan[i]->layloaigiaodich() == "CHUNGCU") {
			sum += dsbatdongsan[i]->thanhtien();
		}
	}
	return sum;
}

GiaoDichNhaPho* DSBatDongSan::gdmaxnhapho() {
	GiaoDichNhaPho *gdmax = nullptr;
	for (int i = 1; i < dsbatdongsan.size(); i++) {
		if (dsbatdongsan[i]->layloaigiaodich() == "NHAPHO") {
			if (!gdmax) gdmax = (GiaoDichNhaPho*)dsbatdongsan[i];
			else {
				if (gdmax->thanhtien() < dsbatdongsan[i]->thanhtien()) {
					gdmax = (GiaoDichNhaPho*)dsbatdongsan[i];
				}
			}
		}
	}
	return gdmax;
}