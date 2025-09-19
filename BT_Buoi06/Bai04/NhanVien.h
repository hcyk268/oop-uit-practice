//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26

#pragma once
#include <iostream>
#include <string>

class NhanVien {
protected:
	std::string manhanvien, hoten, sodienthoai, email;
	int tuoi;
	float luongcoban;
public:
	NhanVien(std::string = "", std::string = "", int = 0, std::string = "", std::string = "", float = 0);
	virtual void Nhap();
	virtual void Xuat();
	virtual float TinhLuong() = 0;
	virtual std::string LoaiNhanVien() = 0;
};
