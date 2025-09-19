//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include "ChuyenXe.h"

class ChuyenXeNoiThanh : public ChuyenXe {
private:
	int sotuyen;
	float sokmdiduoc;
public:
	ChuyenXeNoiThanh(std::string = "", std::string = "", std::string = "", long long = 0, int = 0, float = 0.0);
	void nhap();
	void xuat();
};

