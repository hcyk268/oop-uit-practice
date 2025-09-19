

#include "ChuyenXeNoiThanh.h"

ChuyenXeNoiThanh::ChuyenXeNoiThanh(std::string msc, std::string httx, std::string sx, long long dt, int st, float skmdd)
	: ChuyenXe(msc, httx, sx, dt), sotuyen(st), sokmdiduoc(skmdd) {
}

void ChuyenXeNoiThanh::nhap() {
	ChuyenXe::nhap();
	std::cout << "Nhap So Tuyen: ";
	std::cin >> sotuyen;
	while (sotuyen < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> sotuyen;
	}
	std::cout << "Nhap So Km Di Duoc: ";
	std::cin >> sokmdiduoc;
	while (sokmdiduoc < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> sokmdiduoc;
	}
}

void ChuyenXeNoiThanh::xuat() {
	ChuyenXe::xuat();
	std::cout << ", So Tuyen: " << sotuyen << ", So Km Di Duoc: " << sokmdiduoc;
}