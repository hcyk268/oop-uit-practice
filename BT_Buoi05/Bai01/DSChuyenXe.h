//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include "ChuyenXeNgoaiThanh.h"
#include "ChuyenXeNoiThanh.h"
#include <vector>


class DSChuyenXe {
private:
	std::vector<ChuyenXeNgoaiThanh> ngoaithanh;
	std::vector<ChuyenXeNoiThanh> noithanh;
public:
	DSChuyenXe(int = 0, int = 0);
	void nhap();
	void xuat();
	long long tongdoanhthu();
	long long doanhthungoai();
	long long doanhthunoi();
};

