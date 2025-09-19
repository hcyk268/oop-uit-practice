

#include <iostream>

using namespace std;

bool namnhuan(int y) {
	if ((y % 4 == 0 && y % 100 != 0) || y%400 == 0) return true;
	return false;
}

int songaycuathang(int m, int y) {
	switch (m) {
		case 1 : case 3 : case 5 : case 7 : case 8 : case 10 : case 12:
			return 31;
		case 4 : case 6 : case 9 : case 11:
			return 30;
		case 2:
			if (namnhuan(y)) return 29;
			else return 28;
	}
}

bool check(int d, int m, int y) {
	if (y <= 0 || m <= 0 || m > 12 || d <= 0 || d > songaycuathang(m,y)) return false;
	return true;
}

int main() {
	int day, month, year;
	cout << "Nhap ngay: "; cin >> day;
	cout << "Nhap thang: "; cin >> month;
	cout << "Nhap nam: "; cin >> year;
	if (check(day, month, year)) {
		if (day == songaycuathang(month, year) && month == 12) {
			cout << "1/1/" << year + 1;
		}
		else if (day == songaycuathang(month, year) && month < 12) {
			cout << "1/" << month + 1 << "/" << year;
		}
		else {
			cout << day + 1 << "/" << month << "/" << year;
		}
	}
	return 0;
}