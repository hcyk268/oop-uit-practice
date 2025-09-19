//Ma so sinh vien: 24520443
//Ho ten: Vo Van Hai
//Ngay sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <iostream>
#include <cmath>
#include <algorithm>
#include <string>
class cDate {
private:
	int ngay, thang, nam;
public:
	cDate(int = 1, int = 1, int = 1);
	int songaycuathang(int);
	int vitringay();
	friend bool namnhuan(int);
	friend cDate operator + (cDate, int);
	friend cDate operator - (cDate, int);
	int operator - (cDate);
	cDate& operator ++ ();
	cDate operator ++ (int);
	cDate& operator --();
	cDate operator -- (int);
	friend std::istream& operator >> (std::istream&, cDate&);
	friend std::ostream& operator << (std::ostream&, cDate);
};

