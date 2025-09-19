//Mã số sinh viên: 24520443
//Họ và tên: Võ Văn Hải
//Ngày sinh: 26/08/2006
//Lớp: IT002.P26


#pragma once
#include "cCandidate.h"
#include <vector>

class cListCandidate {
private:
	int n;
	std::vector<cCandidate> arr;
public:
	cListCandidate(int = 0);
	void nhap();
	int laysoluong();
	void xuat();
	void svcotongdiemlonhon15();
	cCandidate svtongdiemcaonhat();
	void sapxepgiamtongdiem();
};

