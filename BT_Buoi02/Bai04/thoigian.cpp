#include "thoigian.h"


thoigian::thoigian(int a, int b, int c) {
	this->gio = a;
	this->phut = b;
	this->giay = c;
}

void thoigian::nhap() {
	std::cout << "Nhap thoi gian(gio, phut, giay): ";
	std::cin >> this->gio >> this->phut >> this->giay;
	while (this->gio > 24 || this->gio < 0 || this->phut > 60 || this->phut < 0
		|| this->giay > 60 || this->giay < 0) {
		std::cout << "Khong hop le, vui long nhap lai" << std::endl;
		this->nhap();
	}
}

void thoigian::xuat() {
	while (this->phut >= 60) {
		this->gio++;
		this->phut -= 60;
	}
	while (this->gio >= 24) {
		this->gio -= 24;
	}
	std::string form = std::to_string(this->gio) + ":" + std::to_string(this->phut) + ":" + std::to_string(this->giay);
	if (form[1] == ':') {
		form.insert(0, "0");
	}
	if (form[4] == ':') {
		form.insert(3, "0");
	}
	if (form[7] == '\0') {
		form.insert(6, "0");
	}
	std::cout << form << std::endl;
}

void thoigian::seth(int x) {
	this->gio = x;
}

void thoigian::setp(int x) {
	this->phut = x;
}

void thoigian::sets(int x) {
	this->giay = x;
}

int thoigian::geth() {
	return this->gio;
}

int thoigian::getp() {
	return this->phut;
}

int thoigian::gets() {
	return this->giay;
}

void thoigian::updownh(int x) {
	int temp = this->gio;
	if (x >= 0) {
		while (x + this->gio >= 24) {
			this->gio = 0;
			x -= 24;
		}
	}
	else {
		while (x + this->gio < 0) {
			this->gio = 0;
			x += 24;
		}
	}
	this->gio = temp + x;
}

void thoigian::updownp(int x) {
	if (x >= 0) {
		while (x + this->phut >= 60) {
			this->gio++;
			x -= 60;
		}
	} else {
		while (x + this->giay < 0) {
			this->gio--;
			x += 60;
		}
	}
	this->phut += x;
}

void thoigian::updowns(int x) {
	if (x >= 0) {
		while (x + this->giay >= 60) {
			this->phut++;
			x -= 60;
		}
	} else {
		while (x + this->giay < 0) {
			this->phut--;
			x += 60;
		}
	}
	this->giay += x;
}











