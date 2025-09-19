//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include "GiaoDich.h"

class GiaoDichTienTe : public GiaoDich {
protected:
	long tigia;
	std::string loaitien;
public:
	GiaoDichTienTe(std::string = "", std::string = "", double = 0, int = 0, long = 1, std::string = "VND");
	void Nhap();
	void Xuat();
	long thanhtien();
	std::string layloaitiente();
};

