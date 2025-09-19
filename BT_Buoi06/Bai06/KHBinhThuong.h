//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26



#pragma once
#include "KhachHang.h"

class KHBinhThuong : public KhachHang {
public:
	KHBinhThuong(std::string = "", int = 0, double = 0);
	double sotienphaitra();
};

