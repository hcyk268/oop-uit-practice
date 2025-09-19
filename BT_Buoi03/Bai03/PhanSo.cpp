


#include "PhanSo.h"

PhanSo::PhanSo(int a, int b) : ptu(a), pmau(b) {}

PhanSo::PhanSo(const PhanSo& p) {
	ptu = p.ptu;
	pmau = p.pmau;
}

double PhanSo::laygiatri() {
	return double(ptu)/ pmau;
}

int PhanSo::layptu() {
	return ptu;
}

int PhanSo::laypmau() {
	return pmau;
}

int PhanSo::ucln(int a, int b) {
	if (b == 0) return a;
	return ucln(b, a % b);
}

void PhanSo::rutgon() {
	int uc = ucln(ptu, pmau);
	ptu /= uc;
	pmau /= uc;
}

void PhanSo::xuat() {
	if (pmau == 1) {
		std::cout << ptu;
	}
	else if (pmau == -1) {
		std::cout << -ptu;
	}
	else if (pmau < 0) {
		std::cout << -ptu << "/" << -pmau;
	}
	else {
		std::cout << ptu << "/" << pmau;
	}
}

bool PhanSo::checktulasnt() {
	for (int i = 2; i <= sqrt(ptu); i++) {
		if (ptu % i == 0) {
			return false;
		}
	}
	return true;
}