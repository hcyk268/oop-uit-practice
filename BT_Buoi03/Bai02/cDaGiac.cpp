


#include "cDaGiac.h"

cDaGiac::cDaGiac(int a) : n(a) {}

void cDaGiac::nhap() {
	std::cout << "Nhap so dinh cua da giac: ";
	std::cin >> n;
	while (n < 3) {
		std::cout << "Khong hop le, vui long nhap lai so dinh: ";
		std::cin >> n;
	}
	std::cout << "Lan luot nhap cac diem cua da giac" << std::endl;
	for (int i = 0; i < n; i++) {
		std::cout << "Nhap toa do diem thu " << i + 1 << ": ";
		double hd, td;
		std::cin >> hd >> td;
		arrdiem.push_back(Diem(hd, td));
	}
	if (dientich() == 0) {
		std::cout << "Da Giac Vua Nhap Khong Hop Le, Vui Long Nhap Lai" << std::endl;
		nhap();
	}
}

void cDaGiac::xuat() {
	for (int i = 0; i < n; i++) {
		arrdiem[i].xuat();
		if (i != n - 1)
			std::cout << "; ";
	}
	std::cout << std::endl;
}

double cDaGiac::chuvi() {
	double cv = 0.0;
	for (int i = 0; i < n - 1; i++) {
		cv += khoangcach2diem(arrdiem[i], arrdiem[i + 1]);
	}
	cv += khoangcach2diem(arrdiem[n - 1], arrdiem[0]);
	return cv;
}

double cDaGiac::dientich() {
	double dt = 0.0;
	for (int i = 0; i < n - 1; i++) {
		dt += (arrdiem[i].layhoanh() * arrdiem[i+1].laytung()
				- arrdiem[i+1].layhoanh() * arrdiem[i].laytung());
	}
	dt += (arrdiem[n - 1].layhoanh() * arrdiem[0].laytung()
		- arrdiem[0].layhoanh() * arrdiem[n - 1].laytung());
	return abs(dt) / 2.0;
}

void cDaGiac::tinhtien(double dx, double dy) {
	for (int i = 0; i < n; i++) {
		arrdiem[i].tinhtien(dx, dy);
	}
}

void cDaGiac::quay(float goc) {
	while (goc >= 360) {
		goc -= 360;
	}
	for (int i = 0; i < n; i++) {
		arrdiem[i].quay(goc);
	}
}

void cDaGiac::phongto(float tl) { 
	for (int i = 1; i < n; i++) {
		arrdiem[i].thaydoihoanh(arrdiem[0].layhoanh() + (arrdiem[i].layhoanh() - arrdiem[0].layhoanh()) * tl);
		arrdiem[i].thaydoitung(arrdiem[0].laytung() + (arrdiem[i].laytung() - arrdiem[0].laytung()) * tl);
	}
}

void cDaGiac::thunho(float tl) {
	for (int i = 1; i < n; i++) {
		arrdiem[i].thaydoihoanh(arrdiem[0].layhoanh() + (arrdiem[i].layhoanh() - arrdiem[0].layhoanh()) / tl);
		arrdiem[i].thaydoitung(arrdiem[0].laytung() + (arrdiem[i].laytung() - arrdiem[0].laytung()) / tl);
	}
}