


#include "NhanVienVanPhong.h"

NhanVienVanPhong::NhanVienVanPhong(std::string ht, std::string ns, long lg, int snlv)
	: NhanVien(ht, ns, lg), songaylamviec(snlv) {
}

void NhanVienVanPhong::Nhap() {
	NhanVien::Nhap();
	std::cout << "Nhap So Ngay Lam Viec: ";
	std::cin >> songaylamviec;
	while (songaylamviec <= 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> songaylamviec;
	}
}

void NhanVienVanPhong::Xuat() {
	NhanVien::Xuat();
	std::cout << " | So Ngay Lam Viec: " << songaylamviec;
}

void NhanVienVanPhong::Tinhluong() {
	luong = songaylamviec * 100000;
}


std::string NhanVienVanPhong::vitrilamviecnhanvien() {
	return "VANPHONG";
}