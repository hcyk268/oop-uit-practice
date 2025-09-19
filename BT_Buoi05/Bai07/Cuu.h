//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include "GiaSuc.h"

class Cuu : public GiaSuc {
public:
	Cuu(int = 0);
	int SinhCon();
	int ChoSua();
	void TiengKeu();
	void TinhToanSauMotVu();
};

