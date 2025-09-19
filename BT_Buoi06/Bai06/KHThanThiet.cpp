




#include "KHThanThiet.h"
#include <algorithm>

KHThanThiet::KHThanThiet(std::string a, int b, double c, int d)
	: KhachHang(a, b, c), sonamthanthiet(d) { }

double KHThanThiet::sotienphaitra() {
	double phantramkhuyenmai = std::max(sonamthanthiet * 0.05, 0.5);
	return soluonghang * dongiahang * (1.1 - phantramkhuyenmai);
}
