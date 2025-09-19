//Ma so sinh vien: 24520443
//Ho ten: Vo Van Hai
//Ngay sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <vector>
#include <iostream>
#include <cmath>

class cMatrix;

class cVector {
private:
	std::vector<double> thanhphan;
public:
	cVector(int = 0);
	int laychieu() const;
	friend std::istream& operator >> (std::istream&, cVector&);
	friend std::ostream& operator << (std::ostream&, cVector);
	cVector operator + (cVector);
	cVector operator - (cVector);
	double operator * (cVector);
	cVector operator * (int);
	friend cVector operator * (int, cVector);
	double dodai();
	friend cVector operator * (cMatrix, cVector);
	friend cVector operator * (cVector, cMatrix);
};

