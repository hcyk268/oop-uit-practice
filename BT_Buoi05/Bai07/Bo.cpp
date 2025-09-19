

#include "Bo.h"
#include <random>

Bo::Bo(int sl) : GiaSuc(sl) {
	tiengkeu = "Booo!!!...";
}

int Bo::SinhCon() {
	return rand() % 3; //de tu 0-2 con
}

int Bo::ChoSua() {
	return rand() % 21;
}

void Bo::TiengKeu() {
	std::cout << tiengkeu << std::endl;
}

void Bo::TinhToanSauMotVu() {
	int n = soluong;
	int conmoi = 0;
	int suamoi = 0;
	for (int i = 0; i < n; i++) {
		conmoi += SinhCon();
		suamoi += ChoSua();
	}
	soluong += conmoi;
	sua += suamoi;
}