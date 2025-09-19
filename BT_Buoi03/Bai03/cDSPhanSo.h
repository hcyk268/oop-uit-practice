//Mã số sinh viên: 24520443
//Họ và tên: Võ Văn Hải
//Ngày sinh: 26/08/2006
//Lớp: IT002.P26


#pragma once
#include <vector>
#include "PhanSo.h"
#include <algorithm>

class cDSPhanSo {	
private:
	std::vector<PhanSo> arrps;
public:
	cDSPhanSo(std::vector<PhanSo> = {});
	void nhap();
	void xuat();
	int laysoluongphanso();
	double tongcacphanso();
	PhanSo psln();
	PhanSo psnn();
	PhanSo tulasntln();
	void sapxeptang();
	void sapxepgiam();
};

