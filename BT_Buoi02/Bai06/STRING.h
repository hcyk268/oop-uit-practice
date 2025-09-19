#pragma once

#include <iostream>

class STRING
{
private:
	char *s;
public:
	STRING();
	STRING(const STRING&);
	void nhap();
	void xuat();
	int dodai();
	void hoa();
	void thuong();
	void noichuoi();
	void daochuoi();
	~STRING();
};

