//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26



#pragma once
#include <iostream>
#include <string>

class KhachHang {
protected:
	std::string tenkhachhang;
	int soluonghang;
	double dongiahang;
public:
	KhachHang(std::string = "", int = 0, double = 0);
	std::string laytenkhachhang();
	virtual double sotienphaitra() = 0;
};

