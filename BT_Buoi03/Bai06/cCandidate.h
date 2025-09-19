//Mã số sinh viên: 24520443
//Họ và tên: Võ Văn Hải
//Ngày sinh: 26/08/2006
//Lớp: IT002.P26


#pragma once
#include <iostream>
#include <string>

class cCandidate {
private:
	std::string ma, ten, ngaysinh;
	float toan, van, anh;
public:
	cCandidate(std::string = "", std::string = "", std::string = "", float = 0.0, float = 0.0, float = 0.0);
	void nhap();
	void chuanhoangaysinh();
	void xuat();
	std::string layma();
	std::string layten();
	std::string layngaysinh();
	float laydiemtoan();
	float laydiemvan();
	float laydiemanh();
	float tongdiem();
};

