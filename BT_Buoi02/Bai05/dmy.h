#pragma once

#include <iostream>

class dmy{
private:
	int d, m, y;
public:
	dmy(int a = 1, int b = 1, int c = 1);
	bool checky();
	int totaldom();
	void nhap();
	void xuat();
	void setd(int);
	void setm(int);
	void sety(int);
	int getd();
	int getm();
	int gety();
	void upd(int);
	void upm(int);
	void upy(int);
	int getthu();
};

