//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26



#pragma once
#include "KhachHang.h"
class KHThanThiet : public KhachHang {
protected:
	int sonamthanthiet;
public:
	KHThanThiet(std::string = "", int = 0, double = 0, int = 0);
	double sotienphaitra();
};

