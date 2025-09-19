


#include "cCandidate.h"


cCandidate::cCandidate(std::string a, std::string b, std::string c, float d, float e, float f) 
	: ma(a), ten(b), ngaysinh(c), toan(d), van(e), anh(f) {}


void nhapdiem(std::string mon, float& diem) {
	std::cout << "Nhap diem " << mon << ": ";
	std::cin >> diem;
	while (diem < 0 || diem > 10) {
		std::cout << "Khong hop le, nhap lai diem " << mon << ": ";
		std::cin >> diem;
	}
}

void cCandidate::nhap() {
	std::cout << std::endl;
	std::cin.ignore();
	std::cout << "Nhap ma sinh vien: ";
	getline(std::cin, ma);
	std::cout << "Nhap ho va ten: ";
	getline(std::cin, ten);
	std::cout << "Nhap ngay sinh(d/m/y): ";
	getline(std::cin, ngaysinh);
	chuanhoangaysinh();
	nhapdiem("toan", toan);
	nhapdiem("van", van);
	nhapdiem("anh", anh);
}

void cCandidate::xuat() {
	std::cout << std::endl << ma << " " << ten << " " << ngaysinh << std::endl
		<< "Toan: " << toan << " Van: " << van << " Anh: " << anh 
		<< " Tong diem: " << tongdiem() << std::endl;
}

std::string cCandidate::layma() {
	return ma;
}

std::string cCandidate::layten() {
	return ten;
}

std::string cCandidate::layngaysinh() {
	return ngaysinh;
}

float cCandidate::laydiemtoan() {
	return toan;
}

float cCandidate::laydiemvan() {
	return van;
}

float cCandidate::laydiemanh() {
	return anh;
}

float cCandidate::tongdiem() {
	return (toan + van + anh);
}

void cCandidate::chuanhoangaysinh() {
	if (ngaysinh[1] == '/') ngaysinh.insert(0, "0");
	if (ngaysinh[4] == '/') ngaysinh.insert(3, "0");
}