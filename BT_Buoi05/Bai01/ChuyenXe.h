//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <string>
#include <iostream>


class ChuyenXe {
protected:
	std::string masochuyen, hotentaixe, soxe;
	long long doanhthu;
public:
	ChuyenXe(std::string = "", std::string = "", std::string = "", long long = 0);
	void nhap();
	void xuat();
	long long laydoanhthu() const;
};

