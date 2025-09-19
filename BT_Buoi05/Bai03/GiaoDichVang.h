//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26



#pragma once
#include "GiaoDich.h"

class GiaoDichVang : public GiaoDich {
protected:
	std::string loaivang;
public:
	GiaoDichVang(std::string = "", std::string = "", double = 0, int = 0, std::string = "");
	void Nhap();
	void Xuat();
	long thanhtien();
};

