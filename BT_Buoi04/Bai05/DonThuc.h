//Ma so sinh vien: 24520443
//Ho ten: Vo Van Hai
//Ngay sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <cmath>
class DonThuc {
protected:
	double heso;
	int somu;
public:
	DonThuc(double = 0.0, int = 0);
	double layheso() const;
	int laysomu() const;
	double giatridonthuc(double) const;
	void tanggiamheso(double);
	void tanggiamsomu(int);
};

