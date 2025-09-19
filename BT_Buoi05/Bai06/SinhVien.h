//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <iostream>
#include <string>

class SinhVien {
protected:
	std::string masosinhvien, hoten, diachi;
	int sotinchi;
	float diemtrungbinh;
public:
	SinhVien(std::string = "", std::string = "", std::string = "", int = 0, float = 0);
	void Nhap();
	void Xuat();
	float laydiemtrungbinh();
};

