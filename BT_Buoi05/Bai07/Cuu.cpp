


#include "Cuu.h"

Cuu::Cuu(int sl) : GiaSuc(sl) {
	tiengkeu = "Beee!!!...";
}

int Cuu::SinhCon() {
	return rand() % 3; //de tu 0-2 con
}

int Cuu::ChoSua() {
	return rand() % 6;
}

void Cuu::TiengKeu() {
	std::cout << tiengkeu << std::endl;
}

void Cuu::TinhToanSauMotVu() {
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