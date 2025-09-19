

#include "De.h"


De::De(int sl) : GiaSuc(sl) {
	tiengkeu = "Besss!!!...";
}

int De::SinhCon() {
	return rand() % 4; //de tu 0-3 con
}

int De::ChoSua() {
	return rand() % 11;
}

void De::TiengKeu() {
	std::cout << tiengkeu << std::endl;
}

void De::TinhToanSauMotVu() {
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