#pragma once

#include <iostream>
#include <iomanip>

class Complex {
private:
	float real;
	float imagin;
public:
	Complex(float a = 0.0, float b = 0.0);
	void input();
	void print();
	friend std::istream& operator >> (std::istream&, Complex&);
	friend std::ostream& operator << (std::ostream&, Complex);
	Complex operator + (Complex);
	Complex operator - (Complex);
	Complex operator * (Complex);
	Complex operator / (Complex);
};

