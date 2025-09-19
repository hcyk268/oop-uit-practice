#pragma once

#include <iostream>
#include <string>

class thoigian
{
private:
	int gio, phut, giay;
public:
	thoigian(int a = 0, int b = 0, int c = 0);
	void nhap();
	void xuat();
	void seth(int);
	void setp(int);
	void sets(int);
	int geth();
	int getp();
	int gets();
	void updownh(int);
	void updownp(int);
	void updowns(int);
};

