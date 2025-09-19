//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <iostream>
#include <string>

class GiaoDich {
protected:
	std::string magiaodich, ngaygiaodich;
	double dongia;
	int soluong;
public:
	GiaoDich(std::string = "", std::string = "", double = 0, int = 0);
	void Nhap();
	void Xuat();	
};

