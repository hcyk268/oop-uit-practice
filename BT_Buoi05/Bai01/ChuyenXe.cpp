


#include "ChuyenXe.h"

ChuyenXe::ChuyenXe(std::string msc, std::string httx, std::string sx, long long dt)
	: masochuyen(msc), hotentaixe(httx), soxe(sx), doanhthu(dt) {}

void ChuyenXe::nhap() {
	std::cout << "Nhap Ma So Chuyen: ";
	getline(std::cin, masochuyen);
	std::cout << "Nhap Ho Ten Tai Xe: ";
	getline(std::cin, hotentaixe);
	std::cout << "Nhap So Xe: ";
	getline(std::cin, soxe);
	std::cout << "Nhap Doanh Thu: ";
	std::cin >> doanhthu;
	while (doanhthu < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> doanhthu;
	}
}

void ChuyenXe::xuat() {
	std::cout << "Ma So Chuyen: " << masochuyen << ", Ho Ten Tai Xe: " << hotentaixe
		<< ", So Xe: " << soxe << ", Doanh Thu: " << doanhthu;
}

long long ChuyenXe::laydoanhthu() const {
	return doanhthu;
}