//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include "GiaoDichBDS.h"
class GiaoDichChungCu : public GiaoDichBDS {
private:
	std::string macan;
	int vitritang;
public:
	GiaoDichChungCu(std::string = "", std::string = "", long = 0, double = 0, std::string = "", int = 0);
	void Nhap();
	void Xuat();
	double thanhtien();
	std::string layloaigiaodich();
};

