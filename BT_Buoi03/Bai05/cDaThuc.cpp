

#include "cDaThuc.h"

cDaThuc::cDaThuc(int a) : n(a) {
	heso.resize(a + 1);
}

cDaThuc::cDaThuc(const cDaThuc& oth) {
	n = oth.n;
	heso = oth.heso;
}

void cDaThuc::nhap() {
	std::cout << "Nhap bac cua da thuc: ";
	std::cin >> n;
	while (n < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> n;
	}
	heso.resize(n + 1);
	std::cout << "Nhap Vao He So Cua Cac Hang Tu" << std::endl;
	for (int i = n; i >= 0; i--) {
		std::cout << "Nhap he so cua hang tu bac " << i << ": "; 
		double x;
		std::cin >> x;
		heso[i] = x;
	}
}

void cDaThuc::xuat() {
	bool first = true;
	if (n == 0) {
		std::cout << heso[0] << std::endl;
		return;
	}
	for (int i = n; i >= 0; i--) {
		if (heso[i] == 0) continue;
		if (first) {
			if (heso[i] == -1) {
				std::cout << "-";
			}
			if (heso[i] != 1 && heso[i] != -1) {
				std::cout << heso[i];
			}
			first = false;
		} else {
			if (heso[i] == -1) {
				std::cout << "-";
			} else if (heso[i] == 1) {
				std::cout << "+";
			} else if (heso[i] > 0) {
				std::cout << "+" << heso[i];
			} else {
				std::cout << heso[i];
			}
		}
		if (i == 1) {
			std::cout << "x";
		}
		if (i >= 2) {
			std::cout << "x^" << i;
		}
	}
	if (first) {
		std::cout << "0";
	}
	std::cout << std::endl;
}

double cDaThuc::layfx(double x) {
	double kq = 0;
	for (int i = 0; i <= n; i++) {
		kq += heso[i] * pow(x, i);
	}
	return kq;
}

int cDaThuc::laybacdathuc() {
	return n;
}

double cDaThuc::layhesoback(int k) {
	return heso[k];
}

void cDaThuc::thaydoihesoback(int k, double hsm) {
	heso[k] = hsm;
}

cDaThuc cDaThuc::cong(cDaThuc temp) {
	int bacdt = std::max(n, temp.laybacdathuc());
	cDaThuc dtmoi(bacdt);
	for (int i = 0; i <= bacdt; i++) {
		double h1 = (i <= n) ? heso[i] : 0;
		double h2 = (i <= temp.laybacdathuc()) ? temp.layhesoback(i) : 0;
		dtmoi.thaydoihesoback(i, h1 + h2);
	}
	return dtmoi;
}


cDaThuc cDaThuc::tru(cDaThuc temp) {
	int bacdt = std::max(n, temp.laybacdathuc());
	cDaThuc dtmoi(bacdt);
	for (int i = 0; i <= bacdt; i++) {
		double h1 = (i <= n) ? heso[i] : 0;
		double h2 = (i <= temp.laybacdathuc()) ? temp.layhesoback(i) : 0;
		dtmoi.thaydoihesoback(i, h1 - h2);
	}
	return dtmoi;
}

