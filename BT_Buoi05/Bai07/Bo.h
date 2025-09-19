//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include "GiaSuc.h"

class Bo : public GiaSuc {
public:
	Bo(int = 0);
	int SinhCon();
	int ChoSua();
	void TiengKeu();
	void TinhToanSauMotVu();
};

