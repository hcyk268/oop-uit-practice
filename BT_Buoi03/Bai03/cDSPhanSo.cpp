

#include "cDSPhanSo.h"

cDSPhanSo::cDSPhanSo(std::vector<PhanSo> a) : arrps(a) {}

void cDSPhanSo::nhap() {
	int n;
	std::cout << "Nhap vao so luong phan so: ";
	std::cin >> n;
	for (int i = 0; i < n; i++) {
		std::cout << "Nhap tu va mau cua phan so thu " << i + 1 << ": ";
		int tempa, tempb;
		std::cin >> tempa >> tempb;
		while (tempb == 0) {
			std::cout << "Khong hop le, vui long nhap lai tu va mau cua phan so: ";
			std::cin >> tempa >> tempb;
		}
		PhanSo pstemp(tempa, tempb);
		pstemp.rutgon();
		arrps.push_back(pstemp);
	}
}

void cDSPhanSo::xuat() {
	for (int i = 0; i < arrps.size(); i++) {
		arrps[i].xuat();
		std::cout << " ";
	}
}

int cDSPhanSo::laysoluongphanso() {
	return arrps.size();
}

double cDSPhanSo::tongcacphanso() {
	double value = 0;
	for (int i = 0; i < arrps.size(); i++) {
		value += arrps[i].laygiatri();
	}
	return value;
}

PhanSo cDSPhanSo::psln() {
	PhanSo psmax = arrps[0];
	for (int i = 1; i < arrps.size(); i++) {
		if (psmax.laygiatri() < arrps[i].laygiatri()) {
			psmax = arrps[i];
		}
	}
	return psmax;
}

PhanSo cDSPhanSo::psnn() {
	PhanSo psmin = arrps[0];
	for (int i = 1; i < arrps.size(); i++) {
		if (psmin.laygiatri() > arrps[i].laygiatri()) {
			psmin = arrps[i];
		}
	}
	return psmin;
}

PhanSo cDSPhanSo::tulasntln() {
	PhanSo temp(-1);
	for (int i = 0; i < arrps.size(); i++) {
		if (arrps[i].checktulasnt() && temp.layptu() < arrps[i].layptu()) {
			temp = arrps[i];
		}
	}
	return temp;
}


void cDSPhanSo::sapxeptang() {
	std::sort(arrps.begin(), arrps.end(), [](PhanSo a, PhanSo b) {
		return a.laygiatri() <= b.laygiatri();
	});
}

void cDSPhanSo::sapxepgiam() {
	std::sort(arrps.begin(), arrps.end(), [](PhanSo a, PhanSo b) {
		return a.laygiatri() >= b.laygiatri();
	});
}