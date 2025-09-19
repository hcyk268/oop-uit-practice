


#include "KHDacBiet.h"

KHDacBiet::KHDacBiet(std::string a, int b, double c) 
	: KhachHang(a, b, c) {}

double KHDacBiet::sotienphaitra() {
	return soluonghang * dongiahang * 0.6;
}