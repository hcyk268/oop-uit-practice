//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <iostream>
#include <string>

class GiaoDichBDS {
protected:
	std::string magiaodich, ngaygiaodich;
	long long dongia;
	double dientich;
public:
	GiaoDichBDS(std::string = "", std::string = "", long long = 0, double = 0);
	virtual void Nhap();
	virtual void Xuat();
	std::string layngaygiaodich();
	virtual double thanhtien() = 0;
	virtual std::string layloaigiaodich() = 0;
};

