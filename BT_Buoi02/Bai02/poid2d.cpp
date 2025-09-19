#include "poid2d.h"


Point2d::Point2d(float a, float b) : h(a), t(b) {};

float Point2d::geth() { 
	return this->h; 
}

float Point2d::gett() {
	return this->t; 
}

void Point2d::seth(float a) { 
	this->h = a;
}

void Point2d::sett(float a) { 
	this->t = a; 
}


void Point2d::input() {
	std::cout << "Nhap vao hoanh do va tung do cua mot diem: ";
	std::cin >> this->h >> this->t;
}

void Point2d::print() {
	std::cout << "(" << this->h << ";" << this->t << ")" << std::endl;
}

void Point2d::move() {
	float dh, dt;
	std::cout << "Nhap vao khoang tinh tien theo truc hoanh: ";
	std::cin >> dh;
	this->h += dh;
	std::cout << "Nhap vao khoang tinh tien theo truc trung: ";
	std::cin >> dt;
	this->t += dt;
}