//Ma so sinh vien: 24520443
//Ho ten: Vo Van Hai
//Ngay sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <iostream>
class cTime {
private:
	int gio, phut, giay;
public:
	cTime(int = 0, int = 0, int = 0);
	void xulythoigian();	
	cTime operator + (int);
	friend cTime operator + (int, cTime);
	friend cTime operator - (cTime, int);
	cTime &operator ++ ();
	cTime operator ++ (int);
	cTime &operator -- ();
	cTime operator -- (int);
	friend std::istream& operator >> (std::istream&, cTime&);
	friend std::ostream& operator << (std::ostream&, cTime);
	void hienthidongho();
};

