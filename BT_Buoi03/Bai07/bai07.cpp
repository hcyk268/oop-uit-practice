


#include "cNhanVienVP.h"
#include <vector>
#include <algorithm>
using namespace std;

bool cmptuoi(cNhanVienVP a, cNhanVienVP b) {
	int dayA = std::stoi(a.layngaysinh().substr(0, 2));  
	int monthA = std::stoi(a.layngaysinh().substr(3, 2));  
	int yearA = std::stoi(a.layngaysinh().substr(6, 4));  
	int dayB = std::stoi(b.layngaysinh().substr(0, 2)); 
	int monthB = std::stoi(b.layngaysinh().substr(3, 2));  
	int yearB = std::stoi(b.layngaysinh().substr(6, 4));  
	if (yearA != yearB) {
		return yearA < yearB;  
	}
	if (monthA != monthB) {
		return monthA < monthB;  
	}
	return dayA < dayB;  
}

int main() {
	vector<cNhanVienVP> arrnv;
	int n;
	cout << "Nhap vao so luong nhan vien: ";
	cin >> n;
	while (n <= 0) {
		cout << "Khong hop le, vui long nhap lai: ";
		cin >> n;
	}

	for (int i = 0; i < n; i++) {
		cNhanVienVP temp;
		temp.nhap();
		arrnv.push_back(temp);
	}

	cout << endl << "Danh sach thong tin nhan vien" << endl;
	for (int i = 0; i < n; i++) {
		arrnv[i].xuat();
	}

	cNhanVienVP luongmax = arrnv[0];
	for (int i = 1; i < n; i++) {
		if (arrnv[i].layluong() >= luongmax.layluong()) {
			luongmax = arrnv[i];
		}
	}
	cout << endl << "Nhan vien co luong cao nhat: " << luongmax.layhoten() << endl;

	long long tongluong = 0;
	for (int i = 0; i < n; i++) {
		tongluong += arrnv[i].layluong();
	}
	cout << "Tong tien luong cong ty tra cho nhan vien: " << tongluong << " VND" << endl;

	cNhanVienVP tuoimax = arrnv[0];
	for (int i = 1; i < n; i++) {
		if (cmptuoi(arrnv[i], tuoimax)) {
			tuoimax = arrnv[i];
		}
	}
	cout << "Nhan vien co tuoi cao nhat: " << tuoimax.layhoten() << endl;

	sort(arrnv.begin(), arrnv.end(), [](cNhanVienVP a, cNhanVienVP b) {return a.layluong() < b.layluong();});
	cout << endl << "Danh sach nhan vien xep theo luong tang dan" << endl;
	for (int i = 0; i < n; i++) {
		arrnv[i].xuat();
	}

	return 0;
}