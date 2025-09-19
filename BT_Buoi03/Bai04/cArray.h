//Mã số sinh viên: 24520443
//Họ và tên: Võ Văn Hải
//Ngày sinh: 26/08/2006
//Lớp: IT002.P26


#pragma once
#include <iostream>
#include <vector>
#include <ctime>
#include <cmath>


class cArray {
private:
	std::vector<int> arr;
public:
	cArray();
	void xuat();
	int demx(int);
	bool kiemtramangtang();
	int findminle();
	int sntmax();
	void sapxeptang();
	void sapxepgiam();
	friend void q_s(std::vector<int>&, int, int);
	friend void vip_s(std::vector<int>&);
};

