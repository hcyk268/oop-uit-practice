


#include "DonThuc.h"


DonThuc::DonThuc(double hs, int sm) : heso(hs), somu(sm) {}

double DonThuc::layheso() const {
	return heso;
}

int DonThuc::laysomu() const {
	return somu;
}

double DonThuc::giatridonthuc(double x) const {
	return heso * pow(x, somu);
}

void DonThuc::tanggiamheso(double x) {
	heso += x;
}

void DonThuc::tanggiamsomu(int x) {
	somu += x;
}