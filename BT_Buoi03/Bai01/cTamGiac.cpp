


#include "cTamGiac.h"

cTamGiac::cTamGiac(double x1, double y1, double x2, double y2, double x3, double y3)
	: xa(x1), ya(y1), xb(x2), yb(y2), xc(x3), yc(y3) {
	capnhatdodaicanh();
}

void cTamGiac::capnhatdodaicanh() {
	AB = sqrt(pow(xa - xb, 2) + pow(ya - yb, 2));
	BC = sqrt(pow(xb - xc, 2) + pow(yb - yc, 2));
	CA = sqrt(pow(xc - xa, 2) + pow(yc - ya, 2));
}

void cTamGiac::nhap() {
	std::cout << "Nhap toa do diem A: ";
	std::cin >> xa >> ya;
	std::cout << "Nhap toa do diem B: ";
	std::cin >> xb >> yb;
	std::cout << "Nhap toa do diem C: ";
	std::cin >> xc >> yc;
	capnhatdodaicanh();
	if (!kiemtracolatamgiac()) {
		std::cout << "Ba Diem Vua Nhap Khong La Mot Tam Giac, Vui Long Nhap Lai" << std::endl;
		nhap();
	}
}

bool cTamGiac::kiemtracolatamgiac() {
	if (AB == 0 || BC == 0 || CA == 0) {
		return false;
	}
	if (AB + BC == CA || BC + CA == AB || CA + AB == BC) {
		return false;
	}
	return true;
}

void cTamGiac::xuat() const {
	std::cout << std::fixed << std::setprecision(2) << "Tam giac co ba dinh: A("
		<< xa << "; " << ya << ") ; B("
		<< xb << "; " << yb << ") va C("
		<< xc << "; " << yc << ")" << std::endl;
}

void cTamGiac::kiemtraloaitamgiac() {
	if (AB*AB + BC*BC == CA || BC*BC + CA*CA == AB*AB || CA*CA + AB*AB == BC*BC) {
		std::cout << "Tam Giac Vuong" << std::endl;
	}
	else if (AB == BC && BC == CA) {
		std::cout << "Tam Giac Deu" << std::endl;
	}
	else if (AB == BC || BC == CA || CA == AB) {
		std::cout << "Tam Giac Can" << std::endl;
	}
	else {
		std::cout << "Tam Giac Thuong" << std::endl;
	}
}


double cTamGiac::chuvi() const {
	return AB + BC + CA;
}

double cTamGiac::dientich() const {
	double p = (AB + BC + CA) / 2;
	return sqrt(p * (p - AB) * (p - BC) * (p - CA));
}

void cTamGiac::tinhtien(double dx, double dy) {
	xa += dx; xb += dx; xc += dx;
	ya += dy; yb += dy; yc += dy;
	capnhatdodaicanh();
}

void cTamGiac::quay(float goc) {
	while (goc >= 360) {
		goc -= 360;
	}
	double rad = goc * 3.14 / 180.0; 
	double cosg = cos(rad);
	double sing = sin(rad);

	double x0 = xa;
	double y0 = ya;
	xa = x0 * cosg - y0 * sing;
	ya = x0 * sing + y0 * cosg;

	double x1 = xb;
	double y1 = yb;
	xb = x1 * cosg - y1 * sing;
	yb = x1 * sing + y1 * cosg;

	double x2 = xc;
	double y2 = yc;
	xc = x2 * cosg - y2 * sing;
	yc = x2 * sing + y2 * cosg;
	capnhatdodaicanh();
}

void cTamGiac::phongto(float tl) {
	xb = xa + (xb - xa) * tl;
	yb = ya + (yb - ya) * tl;
	xc = xa + (xc - xa) * tl;
	yc = ya + (yc - ya) * tl;
	capnhatdodaicanh();
}

void cTamGiac::thunho(float tl) {  
	xb = xa + (xb - xa) / tl;
	yb = ya + (yb - ya) / tl;
	xc = xa + (xc - xa) / tl;
	yc = ya + (yc - ya) / tl;
	capnhatdodaicanh();
}
