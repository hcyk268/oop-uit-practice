



#include "DSChuyenXe.h"

DSChuyenXe::DSChuyenXe(int ngoai, int noi) : ngoaithanh(ngoai), noithanh(noi) {}

void DSChuyenXe::nhap() {
	int ngoai, noi;
	std::cout << "Nhap So Chuyen Xe Noi Thanh: ";
	std::cin >> noi;
	while (noi <= 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> noi;
	}
	noithanh.resize(noi);
	for (int i = 0; i < noi; i++) {
		std::cout << "Nhap Thong Tin Chuyen Xe Noi Thanh Thu " << i + 1 << std::endl;
		std::cin.ignore();
		noithanh[i].nhap();
	}
	std::cout << std::endl;
	std::cout << "Nhap So Chuyen Xe Ngoai Thanh: ";
	std::cin >> ngoai;
	while (ngoai < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> ngoai;
	}
	ngoaithanh.resize(ngoai);
	for (int i = 0; i < ngoai; i++) {
		std::cout << "Nhap Thong Tin Chuyen Xe Ngoai Thanh Thu " << i + 1 << std::endl;
		std::cin.ignore();
		ngoaithanh[i].nhap();
	}
}

void DSChuyenXe::xuat() {
	std::cout << "Danh Sach Chuyen Xe Noi Thanh" << std::endl;
	for (int i = 0; i < noithanh.size(); i++) {
		noithanh[i].xuat();
		std::cout << std::endl;
	}
	std::cout << "Danh Sach Chuyen Xe Ngoai Thanh" << std::endl;
	for (int i = 0; i < ngoaithanh.size(); i++) {
		ngoaithanh[i].xuat();
		std::cout << std::endl;
	}
}

long long DSChuyenXe::doanhthunoi() {
	long long cnt = 0;
	for (int i = 0; i < noithanh.size(); i++) {
		cnt += noithanh[i].laydoanhthu();
	}
	return cnt;
}

long long DSChuyenXe::doanhthungoai() {
	long long cnt = 0;
	for (int i = 0; i < ngoaithanh.size(); i++) {
		cnt += ngoaithanh[i].laydoanhthu();
	}
	return cnt;
}

long long DSChuyenXe::tongdoanhthu() {
	return doanhthungoai() + doanhthunoi();
}

