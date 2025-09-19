//MSSV: 24520443
//Ho Ten: Vo Van Hai
//Ngay Sinh: 26/08/2006
//Lop: IT002.P26

#pragma once
#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>

class GiaSuc {
protected:
	int soluong;
	std::string tiengkeu;
	int sua;
public:
	GiaSuc(int = 0, std::string = "", int = 0);
	int laysoluong();
	int laysua();
	virtual int SinhCon() = 0;
	virtual int ChoSua() = 0;
	virtual void TiengKeu() = 0;
	virtual void TinhToanSauMotVu() = 0;
};

