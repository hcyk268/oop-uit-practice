


#include "cMatrix.h"

cMatrix::cMatrix(int r, int c) : row(r), col(c) {
	mat.resize(r + 1, std::vector<double>(c + 1));
}

void cMatrix::thaydoikichthuoc(int r, int c) {
	row = r;
	col = c;
	mat.resize(r + 1, std::vector<double>(c + 1));
}

int cMatrix::layhang() const {
	return row;
}

int cMatrix::laycot() const {
	return col;
}

std::istream& operator >> (std::istream& is, cMatrix& m) {
	std::cout << "Nhap so hang va cot cua ma tran: ";
	is >> m.row >> m.col;
	while (m.row <= 0 || m.col <= 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		is >> m.row >> m.col;
	}
	m.mat.resize(m.row + 1, std::vector<double>(m.col + 1));
	for (int i = 1; i <= m.row; i++) {
		std::cout << "Nhap gia tri hang " << i << ": ";
		for (int j = 1; j <= m.col; j++) {
			is >> m.mat[i][j];
		}
	}
	return is;
}

std::ostream& operator << (std::ostream& os, cMatrix m) {
	for (int i = 1; i <= m.row; i++) {
		for (int j = 1; j <= m.col; j++) {
			os << m.mat[i][j] << " ";
		}
		os << std::endl;
	}
	return os;
}

cMatrix cMatrix::operator + (cMatrix m) {
	cMatrix matnew(row, col);
	for (int i = 1; i <= row; i++) {
		for (int j = 1; j <= col; j++) {
			matnew.mat[i][j] = mat[i][j] + m.mat[i][j];
		}
	}
	return matnew;
}

cMatrix cMatrix::operator - (cMatrix m) {
	cMatrix matnew(row, col);
	for (int i = 1; i <= row; i++) {
		for (int j = 1; j <= col; j++) {
			matnew.mat[i][j] = mat[i][j] - m.mat[i][j];
		}
	}
	return matnew;
}

cMatrix cMatrix::operator * (cMatrix m) {
	cMatrix matnew(row, m.col);
	for (int i = 1; i <= row; i++) {
		for (int j = 1; j <= m.col; j++) {
			double value = 0.0;
			for (int k = 1; k <= col; k++) {
				value += mat[i][k] * m.mat[k][j];
			}
			matnew.mat[i][j] = value;
		}

	}
	return matnew;
}

cMatrix cMatrix::operator * (int k) {
	cMatrix matnew(row, col);
	for (int i = 1; i <= row; i++) {
		for (int j = 1; j <= col; j++) {
			matnew.mat[i][j] = k * mat[i][j];
		}
	}
	return matnew;
}

cMatrix operator * (int k, cMatrix m) {
	cMatrix matnew(m.row, m.col);
	for (int i = 1; i <= m.row; i++) {
		for (int j = 1; j <= m.col; j++) {
			matnew.mat[i][j] = k * m.mat[i][j];
		}
	}
	return matnew;
}