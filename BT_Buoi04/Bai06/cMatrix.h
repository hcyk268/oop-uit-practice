//Ma so sinh vien: 24520443
//Ho ten: Vo Van Hai
//Ngay sinh: 26/08/2006
//Lop: IT002.P26


#pragma once
#include <vector>
#include <iostream>

class cVector;

class cMatrix {
private:
	std::vector<std::vector<double>> mat;
	int row, col;
public:
	cMatrix(int = 0, int = 0);
	void thaydoikichthuoc(int, int);
	int layhang() const;
	int laycot() const;
	friend std::istream& operator >> (std::istream&, cMatrix&);
	friend std::ostream& operator << (std::ostream&, cMatrix);
	cMatrix operator + (cMatrix);
	cMatrix operator - (cMatrix);
	cMatrix operator * (cMatrix);
	cMatrix operator * (int);
	friend cMatrix operator * (int, cMatrix);
	friend cVector operator * (cMatrix, cVector);
	friend cVector operator * (cVector, cMatrix);
};

