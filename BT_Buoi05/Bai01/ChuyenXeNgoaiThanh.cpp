


#include "ChuyenXeNgoaiThanh.h"

ChuyenXeNgoaiThanh::ChuyenXeNgoaiThanh(std::string msc, std::string httx, std::string sx, long long dt, std::string nd, int sndd)
	: ChuyenXe(msc, httx, sx, dt), noiden(nd), songaydiduoc(sndd) {}

void ChuyenXeNgoaiThanh::nhap() {
	ChuyenXe::nhap();
	std::cin.ignore();
	std::cout << "Nhap Noi Den: ";
	getline(std::cin, noiden);
	std::cout << "Nhap So Ngay Di Duoc: ";
	std::cin >> songaydiduoc;
	while (songaydiduoc < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> songaydiduoc;
	}
}

void ChuyenXeNgoaiThanh::xuat() {
	ChuyenXe::xuat();
	std::cout << ", Noi Den: " << noiden << ", So Ngay Di Duoc: " << songaydiduoc;
}
