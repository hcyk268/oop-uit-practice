#include "DSGiaSucNongTrai.h"

DSGiaSucNongTrai::DSGiaSucNongTrai(int a, int b, int c)
	: dsbo(a), dscuu(b), dsde(c) { 
	tongsolitsua = 0;
}

void DSGiaSucNongTrai::Nhap() {
	int slbo, slcuu, slde;
	std::cout << "Nhap So Luong Bo Ban Dau: ";
	std::cin >> slbo;
	dsbo.resize(slbo);
	std::cout << "Nhap So Luong Cuu Ban Dau: ";
	std::cin >> slcuu;
	dscuu.resize(slcuu);
	std::cout << "Nhap So Luong De Ban Dau: ";
	std::cin >> slde;
	dsde.resize(slde);
}

void DSGiaSucNongTrai::CacAmThanhKhiChuVang() {
	std::cout << dsbo[0].TiengKeu() << std::endl;

}

void DSGiaSucNongTrai::ThucHienTinhToanSauMotVu() {

	for (int i = 0; i < dsbo.size(); i++) {
		 
	}
}