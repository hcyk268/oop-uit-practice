//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <iostream>
#include <string>

class NhanVien {
protected:
	std::string hoten, ngaysinh;
	long luong;
public:
	NhanVien(std::string = "", std::string = "", long = 0);
	void Nhap();
	void Xuat();
	long layluong();
};

