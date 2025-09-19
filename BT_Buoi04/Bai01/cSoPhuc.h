//Ma so sinh vien: 24520443
//Ho ten: Vo Van Hai
//Ngay sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <iostream>
class cSoPhuc {
private:
	float thuc, ao;
public:
	cSoPhuc(float = 0.0, float = 0.0);
	float laythuc() const;
	float layao() const;
	friend cSoPhuc operator + (cSoPhuc, cSoPhuc);
	friend cSoPhuc operator - (cSoPhuc, cSoPhuc);
	friend cSoPhuc operator * (cSoPhuc, cSoPhuc);
	friend cSoPhuc operator / (cSoPhuc, cSoPhuc);
	friend bool operator == (cSoPhuc, cSoPhuc);
	friend bool operator != (cSoPhuc, cSoPhuc);
	friend std::istream& operator >> (std::istream&, cSoPhuc&);
	friend std::ostream& operator << (std::ostream&, cSoPhuc);
};

