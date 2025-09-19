#include "dmy.h"



dmy::dmy(int a, int b, int c) : d(a), m(b), y(c) {};

void dmy::nhap() {
	std::cout << "Nhap ngay: ";
	std::cin >> d;
	while (d <= 0 || d > 31) {
		std::cout << "Khong hop le vui long nhap lai ngay: " << std::endl;
		std::cin >> d;
	}
	std::cout << "Nhap thang: ";
	std::cin >> m;
	while (m <= 0 || m > 12) {
		std::cout << "Khong hop le vui long nhap lai thang: " << std::endl;
		std::cin >> m;
	}
	std::cout << "Nhap nam: ";
	std::cin >> y;
	while (totaldom() < d) {
		std::cout << "Khong hop le vui long nhap lai tu dau" << std::endl;
		nhap();
	}
}


void dmy::xuat() {
	std::cout << d << "/" << m << "/" << y << std::endl;
}


void dmy::setd(int a) {
	this->d = a;
}


void dmy::setm(int a) {
	this->m = a;
}


void dmy::sety(int a) {
	this->y = a;
}


int dmy::getd() {
	return this->d;
}


int dmy::getm() {
	return this->m;
}


int dmy::gety() {
	return this->y;
}


void dmy::upd(int a) {
	while (a > 0) {
		int ht = totaldom();
		if (d + a <= ht) {
			d += a;
			break;
		} else {
			a -= (ht - d + 1);
			d = 1;
			m++;
			if (m > 12) {
				m = 1;
				y++;
			}
		}
	}
}


void dmy::upm(int a) {
	while (a > 0) {
		if (m + a <= 12) {
			m += a;
			break;
		} else {
			a -= (12 - m + 1);
			m = 1;
			y++;
		}
	}
}


void dmy::upy(int a) {
	y += a;
}


int dmy::getthu() {
	int a = d;
	int b = m;
	int c = y;
	if (b < 3) {
		b += 12;
		c -= 1;
	}
	int K = c % 100;
	int J = c / 100;
	int zel = (a + (13 * (b + 1)) / 5 + K + (K / 4) + (J / 4) + (5 * J)) % 7;
	if (zel == 0) return 7;
	if (zel == 1) return 8;
	return zel;
}


int dmy::totaldom() {
	switch (this->m) {
		case 1 : case 3 : case 5 : case 7 : case 8 : case 10 : case 12:
			return 31;
		case 4 : case 6 : case 9 : case 11:
			return 30;
		case 2:
			if (checky()) {
				return 29;
			} else {
				return 28;
			}
		default:
			return -1;
	}
}


bool dmy::checky() {
	if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)) {
		return true;
	} else {
		return false;
	}
}