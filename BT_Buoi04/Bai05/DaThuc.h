//Ma so sinh vien: 24520443
//Ho ten: Vo Van Hai
//Ngay sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <vector>
#include "DonThuc.h"
#include <iostream>
#include <algorithm>
#include <map>

class DaThuc : public DonThuc{
private:
	std::vector<DonThuc> dathuc;
public:
	DaThuc(std::vector<DonThuc> = {});
	double laygiatrifx(double) const;
	friend std::istream& operator >> (std::istream&, DaThuc&);
	friend std::ostream& operator << (std::ostream&, DaThuc);
	friend DaThuc operator + (DaThuc, DaThuc);
	friend DaThuc operator - (DaThuc, DaThuc);
	friend DaThuc operator * (DaThuc, DaThuc);
};

