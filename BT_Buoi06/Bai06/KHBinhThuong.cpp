



#include "KHBinhThuong.h"


KHBinhThuong::KHBinhThuong(std::string a, int b, double c)
	: KhachHang(a, b, c) {}

double KHBinhThuong::sotienphaitra() {
	return soluonghang * dongiahang * 1.1;
}