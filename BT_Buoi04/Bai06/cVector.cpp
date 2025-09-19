

#include "cVector.h"
#include "cMatrix.h"

cVector::cVector(int n) : thanhphan(n, 0) {}

int cVector::laychieu() const {
	return thanhphan.size();
}

std::istream& operator >> (std::istream& is, cVector& v) {
	std::cout << "Nhap so chieu cua Vector: ";
	int n;
	is >> n;
	while (n <= 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		is >> n;
	}
	v.thanhphan.resize(n, 0);
	std::cout << "Nhap " << n << " thanh phan cua Vector: ";
	for (int i = 0; i < n; i++) {
		is >> v.thanhphan[i];
	}
	return is;
}

std::ostream& operator << (std::ostream& os, cVector v) {
	os << "[";
	for (int i = 0; i < v.thanhphan.size(); i++) {
		os << v.thanhphan[i];
		if (i != v.thanhphan.size() - 1) {
			os << "; ";
		}
	}
	os << "]";
	return os;
}

cVector cVector::operator + (cVector v) {
	cVector vnew(thanhphan.size());
	for (int i = 0; i < thanhphan.size(); i++) {
		vnew.thanhphan[i] = thanhphan[i] + v.thanhphan[i];
	}
	return vnew;
}

cVector cVector::operator - (cVector v) {
	cVector vnew(thanhphan.size());
	for (int i = 0; i < thanhphan.size(); i++) {
		vnew.thanhphan[i] = thanhphan[i] - v.thanhphan[i];
	}
	return vnew;
}

double cVector::operator * (cVector v) {
	double res = 0.0;
	for (int i = 0; i < thanhphan.size(); i++) {
		res += thanhphan[i] * v.thanhphan[i];
	}
	return res;
}

cVector cVector::operator * (int k) {
	cVector vnew(thanhphan.size());
	for (int i = 0; i < thanhphan.size(); i++) {
		vnew.thanhphan[i] = k * thanhphan[i];
	}
	return vnew;
}

cVector operator * (int k, cVector v) {
	cVector vnew(v.thanhphan.size());
	for (int i = 0; i < v.thanhphan.size(); i++) {
		vnew.thanhphan[i] = k * v.thanhphan[i];
	}
	return vnew;
}

double cVector::dodai() {
	double res = 0.0;
	for (int i = 0; i < thanhphan.size(); i++) {
		res += thanhphan[i] * thanhphan[i];
	}
	return sqrt(res);
}

cVector operator * (cMatrix m, cVector v) {
	cVector vnew(m.row);
	for (int i = 1; i <= m.row; i++) {
		for (int j = 1; j <= m.col; j++) {
			vnew.thanhphan[i - 1] += m.mat[i][j] * v.thanhphan[j - 1];
		}
	}
	return vnew;
}

cVector operator * (cVector v, cMatrix m) {
	cVector vnew(m.row);
	for (int i = 1; i <= m.row; i++) {
		for (int j = 1; j <= m.col; j++) {
			vnew.thanhphan[i - 1] += m.mat[i][j] * v.thanhphan[j - 1];
		}
	}
	return vnew;
}
