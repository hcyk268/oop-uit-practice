



#include "KhachHang.h"

KhachHang::KhachHang(std::string a, int b, double c)
	: tenkhachhang(a), soluonghang(b), dongiahang(c) { }

std::string KhachHang::laytenkhachhang() {
	return tenkhachhang;
}
