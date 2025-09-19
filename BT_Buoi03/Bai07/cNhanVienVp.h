//Mã số sinh viên: 24520443
//Họ và tên: Võ Văn Hải
//Ngày sinh: 26/08/2006
//Lớp: IT002.P26


#pragma once
#include <iostream>
#include <string>
#include <ctime>

class cNhanVienVP {
private:
	std::string manv, hoten, ngaysinh;
	int luong;
public:
	cNhanVienVP(std::string = "", std::string = "", std::string = "", int = 0);
	void nhap();
	void chuanhoangaysinh();
	void xuat() const;
	std::string laymanv() const;
	std::string layhoten() const;
	std::string layngaysinh() const;
	int layluong() const;
	void thaydoimanv(std::string);
	void thaydoihoten(std::string);
	void thaydoingaysinh(std::string);
	void thaydoiluong(int);
};

