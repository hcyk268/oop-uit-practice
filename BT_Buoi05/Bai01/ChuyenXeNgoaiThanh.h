//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include "ChuyenXe.h"

class ChuyenXeNgoaiThanh : public ChuyenXe {
private:
	std::string noiden;
	int songaydiduoc;
public:
	ChuyenXeNgoaiThanh(std::string = "", std::string = "", std::string = "", long long = 0, std::string = "", int = 0);
	void nhap();
	void xuat();
};

