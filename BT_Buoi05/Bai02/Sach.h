//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <iostream>
#include <string>

class Sach {
protected:
	std::string masach, ngaynhap, nhaxuatban;
	int dongia, soluong;
public:
	Sach(std::string = "", std::string = "", int = 0, int = 0, std::string = "");
	void Nhap();
	void Xuat();
};

