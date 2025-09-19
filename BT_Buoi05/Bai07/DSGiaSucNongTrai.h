#pragma once
#include "Bo.h"
#include "Cuu.h"
#include "De.h"
#include <vector>



class DSGiaSucNongTrai {
private:
	std::vector<Bo> dsbo;
	std::vector<Cuu> dscuu;
	std::vector<De> dsde;
	int tongsolitsua;
public:
	DSGiaSucNongTrai(int = 0, int = 0, int = 0);
	void Nhap();
	void ThucHienTinhToanSauMotVu();
	void CacAmThanhKhiChuVang();
};

