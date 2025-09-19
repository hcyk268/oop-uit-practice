


#include "cDate.h"

cDate::cDate(int a, int b, int c) : ngay(a), thang(b), nam(c) {}

int cDate::songaycuathang(int x) {
	switch(x) {
	case 1 : case 3 : case 5 : case 7: case 8 : case 10 : case 12:
		return 31;
	case 4 : case 6 : case 9 : case 11:
		return 30;
	case 2:
		if (nam % 4 == 0 && nam % 100 != 0 || nam % 400 == 0) {
			return 29;
		} else {
			return 28;
		}
	default:
		return -1;
	}
}

int cDate::vitringay() {
	int cnt = ngay;
	for (int i = 1; i < thang; i++) {
		cnt += songaycuathang(i);
	}
	return cnt;
}

bool namnhuan(int x) {
	if (x % 4 == 0 && x % 100 != 0 || x % 400 == 0) {
		return true;
	}
	return false;
}

cDate operator + (cDate a, int b) {
	a.ngay += b;
	while (a.ngay > a.songaycuathang(a.thang)) {
		a.ngay -= a.songaycuathang(a.thang);
		a.thang++;
		if (a.thang > 12) {
			a.thang = 1;
			a.nam++;
		}
	}
	return a;
}

cDate operator - (cDate a, int b) {
	while (b >= 365) {
		if (namnhuan(a.nam)) {
			b -= 366;
		} else {
			b -= 365;
		}
		a.nam -= 1;
	}
	while (a.ngay - b < 0) {
		b -= a.ngay;
		a.thang -= 1;
		a.ngay = a.songaycuathang(a.thang);
	}
	a.ngay -= b;
	return a;
}

int cDate::operator - (cDate a) {
	if (nam == a.nam) {
		return abs(vitringay() - a.vitringay());
	}
	int cnt = 0;
	if (nam > a.nam) {
		if (namnhuan(a.nam)) {
			cnt += 366 - a.vitringay();
		} else {
			cnt += 365 - a.vitringay();
		}
		for (int i = a.nam + 1; i < nam; i++) {
			if (namnhuan(i)) {
				cnt += 366;
			} else {
				cnt += 365;
			}
		}
		cnt += vitringay();
	} else {
		if (namnhuan(nam)) {
			cnt += 366 - vitringay();
		} else {
			cnt += 365 - vitringay();
		}
		for (int i = a.nam + 1; i < nam; i++) {
			if (namnhuan(i)) {
				cnt += 366;
			}
			else {
				cnt += 365;
			}
		}
		cnt += a.vitringay();
	}
	return cnt;
}

cDate& cDate::operator ++ () {
	if (ngay == songaycuathang(thang)) {
		if (thang == 12) {
			thang = 1;
			ngay = 1;
			nam += 1;
		} else {
			thang += 1;
			ngay = 1;
		}
	} else {
		ngay += 1;
	}
	return *this;
}

cDate cDate::operator ++ (int) {
	cDate temp = *this;
	if (ngay == songaycuathang(thang)) {
		if (thang == 12) {
			thang = 1;
			ngay = 1;
			nam += 1;
		} else {
			thang += 1;
			ngay = 1;
		}
	}
	else {
		ngay += 1;
	}
	return temp;
}

cDate& cDate::operator -- () {
	if (ngay == 1) {
		if (thang == 1) {
			thang = 12;
			nam -= 1;
			ngay = 31;
		} else {
			thang -= 1;
			ngay = songaycuathang(thang);
		}
	} else {
		ngay -= 1;
	}
	return *this;
}

cDate cDate::operator -- (int) {
	cDate temp = *this;
	if (ngay == 1) {
		if (thang == 1) {
			thang = 12;
			nam -= 1;
			ngay = 31;
		} else {
			thang -= 1;
			ngay = songaycuathang(thang);
		}
	}
	else {
		ngay -= 1;
	}
	return temp;
}

std::istream& operator >> (std::istream& is, cDate& d) {
	is >> d.ngay >> d.thang >> d.nam;
	while (d.ngay <= 0 || d.thang <= 0 || d.thang > 12 || d.ngay > d.songaycuathang(d.thang)) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		is >> d.ngay >> d.thang >> d.nam;
	}
	return is;
}

std::ostream& operator << (std::ostream& os, cDate d) {
	std::string sform = std::to_string(d.ngay) + "/" + std::to_string(d.thang)
		+ "/" + std::to_string(d.nam);
	if (sform[1] == '/') sform.insert(0, "0");
	if (sform[4] == '/') sform.insert(3, "0");
	os << sform;
	return os;
}






