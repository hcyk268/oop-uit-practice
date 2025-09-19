#include "complex.h"

using namespace std;

Complex::Complex(float a, float b) : real(a), imagin(b) {};

void Complex::input() {
	cout << "Nhap vao phan thuc va phan ao: ";
	cin >> this->real >> this->imagin;
}

void Complex::print() {
	if (this->imagin < 0) {
		cout << this->real << this->imagin << "i ";
	}
	else {
		cout << this->real << "+" << this->imagin << "i ";
	}
}

istream& operator >> (istream& is, Complex& a) {
	is >> a.real >> a.imagin;
	return is;
}

ostream& operator << (ostream& os, Complex a) {
	if (a.imagin < 0) {
		os << fixed << setprecision(1) << a.real << a.imagin << "i ";
	}
	else {
		os << fixed << setprecision(1) << a.real << "+" << a.imagin << "i ";
	}
	return os;
}

Complex Complex::operator + (Complex a) {
	Complex temp;
	temp.real = this->real + a.real;
	temp.imagin = this->imagin + a.imagin;
	return temp;
}

Complex Complex::operator - (Complex a) {
	Complex temp;
	temp.real = this->real - a.real;
	temp.imagin = this->imagin - a.imagin;
	return temp;
}

Complex Complex::operator * (Complex a) {
	Complex temp;
	temp.real = (this->real) * (a.real) - (this->imagin) * (a.imagin);
	temp.imagin = (this->real) * (a.imagin) + (this->imagin) * (a.real);
	return temp;
}

Complex Complex::operator / (Complex a) {
	Complex temp;
	float m = (a.real) * (a.real) + (a.imagin) * (a.imagin);
	temp.real = ((this->real) * (a.real) + (this->imagin) * (a.imagin)) / m;
	temp.imagin = ((a.real) * (this->imagin) - (this->real) * (a.imagin)) / m;
	return temp;
}