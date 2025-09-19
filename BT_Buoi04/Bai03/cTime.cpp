


#include "cTime.h"
#include <string>
#include <cstdlib>

cTime::cTime(int a, int b, int c) : gio(a), phut(b), giay(c) {}

void cTime::xulythoigian() {
	while (giay >= 60) {
		giay -= 60;
		phut += 1;
	}
	while (phut >= 60) {
		phut -= 60;
		gio += 1;
	}
	while (gio >= 24) {
		gio -= 24;
	}
}

cTime cTime::operator + (int b) {
	cTime tgn = *this;
	tgn.giay = giay + b;
	tgn.xulythoigian();
	return tgn;
}

cTime operator + (int b, cTime a) {
	a.giay += b;
	a.xulythoigian();
	return a;
}

cTime operator - (cTime a, int b) {
	while (a.giay - b < 0) {
		b -= 60;
		if (a.phut == 0) {
			a.phut = 59;
			if (a.gio == 0) {
				a.gio = 23;
			} else {
				a.gio -= 1;
			}
		} else {
			a.phut -= 1;
		}
	}
	a.giay -= b;
	return a;
}


cTime& cTime::operator ++ () {
	giay += 1;
	xulythoigian();
	return *this;
}

cTime cTime::operator ++ (int) {
	cTime temp = *this;
	giay += 1;
	xulythoigian();
	return temp;
}

cTime& cTime::operator -- () {
	if (giay == 0) {
		giay = 59;
		if (phut == 0) {
			phut = 59;
			if (gio == 0) {
				gio = 23;
			} else {
				gio -= 1;
			}
		} else {
			phut -= 1;
		}
	} else {
		giay -= 1;
	}
	return *this;
}

cTime cTime::operator -- (int) {
	cTime temp = *this;
	if (giay == 0) {
		giay = 59;
		if (phut == 0) {
			phut = 59;
			if (gio == 0) {
				gio = 23;
			}
			else {
				gio -= 1;
			}
		}
		else {
			phut -= 1;
		}
	} else {
		giay -= 1;
	}
	return temp;
}

std::istream& operator >> (std::istream& is, cTime& t) {
	is >> t.gio >> t.phut >> t.giay;
	while (t.gio < 0 || t.gio > 24 || t.phut > 60 || t.phut < 0 || t.giay > 60 || t.giay < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		is >> t.gio >> t.phut >> t.giay;
	}
	t.xulythoigian();
	return is;
}

std::ostream& operator << (std::ostream& os, cTime t) {
	t.xulythoigian();
	std::string tg = std::to_string(t.gio) + ":" + std::to_string(t.phut) + ":" + std::to_string(t.giay);
	if (tg[1] == ':') tg.insert(0, "0");
	if (tg[4] == ':') tg.insert(3, "0");
	if (t.giay < 10 && t.giay >= 0) tg.insert(6, "0");
	os << tg;
	return os;
}

void cTime::hienthidongho() {
	system("cls");
	xulythoigian();
	std::string tg = std::to_string(gio) + ":" + std::to_string(phut) + ":" + std::to_string(giay);
	if (tg[1] == ':') tg.insert(0, "0");
	if (tg[4] == ':') tg.insert(3, "0");
	if (giay < 10 && giay >= 0) tg.insert(6, "0");
	std::cout << "\t\t\t\t\t\t******************\n";
	std::cout << "\t\t\t\t\t\t*                *\n";
	std::cout << "\t\t\t\t\t\t*                *\n";
	std::cout << "\t\t\t\t\t\t*    "<< *this;
	std::cout << "    *\n";
	std::cout << "\t\t\t\t\t\t*                *\n";
	std::cout << "\t\t\t\t\t\t*                *\n";
	std::cout << "\t\t\t\t\t\t******************\n\n";
}