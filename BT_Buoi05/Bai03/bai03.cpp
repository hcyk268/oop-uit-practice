

#include "GiaoDichTienTe.h"
#include "GiaoDichVang.h"
#include <vector>
#include <algorithm>

using namespace std;

int main() {
	vector<GiaoDichVang> gdvang;
	vector<GiaoDichTienTe> gdtiente;
	int slgdv, slgdtt;
	
	cout << "Nhap So Luong Giao Dich Vang: ";
	cin >> slgdv;
	while (slgdv <= 0) {
		cout << "Khong hop le, vui long nhap lai: ";
		cin >> slgdv;
	}
	gdvang.resize(slgdv);
	for (int i = 0; i < slgdv; i++) {
		cout << "Nhap Thong Tin Giao Dich Vang Thu " << i + 1 << endl;
		gdvang[i].Nhap();
	}

	cout << "Nhap So Luong Giao Dich Tien Te: ";
	cin >> slgdtt;
	while (slgdv <= 0) {
		cout << "Khong hop le, vui long nhap lai: ";
		cin >> slgdtt;
	}
	gdtiente.resize(slgdtt);
	for (int i = 0; i < slgdtt; i++) {
		cout << "Nhap Thong Tin Giao Dich Tien Te Thu " << i + 1 << endl;
		gdtiente[i].Nhap();
	}

	cout << endl;
	GiaoDichVang maxthanhtiengdv = gdvang[0];
	for (int i = 1; i < gdvang.size(); i++) {
		if (gdvang[i].thanhtien() > maxthanhtiengdv.thanhtien()) {
			maxthanhtiengdv = gdvang[i];
		}
	}
	cout << "Giao Dich Vang Co Thanh Tien Cao Nhat" << endl;
	maxthanhtiengdv.Xuat();
	cout << endl;

	vector<GiaoDichTienTe> gdeuro;
	for (int i = 0; i < gdtiente.size(); i++) {
		if (gdtiente[i].layloaitiente() == "EURO") {
			gdeuro.push_back(gdtiente[i]);
		}
	}
	sort(gdeuro.begin(), gdeuro.end(), [](GiaoDichTienTe a, GiaoDichTienTe b) {
		return a.thanhtien() < b.thanhtien();
		});
	if (gdeuro.size() == 0) {
		cout << "Khong Co Giao Dich Tien EURO" << endl;
	} else {
		cout << "Giao Dich Tien EURO Co Thanh Tien Thap Nhat " << endl;
		gdeuro[0].Xuat();
		cout << endl;
	}

	bool check = true;
	for (int i = 0; i < gdvang.size(); i++) {
		if (gdvang[i].thanhtien() > 1000000000) {
			if (check) {
				cout << "Cac Giao Dich Tren 1 Ty VND" << endl;
				check = false;
			}
			gdvang[i].Xuat();
			cout << endl;
		}
	}
	for (int i = 0; i < gdtiente.size(); i++) {
		if (gdtiente[i].thanhtien() > 1000000000) {
			if (check) {
				cout << "Cac Giao Dich Tren 1 Ty VND" << endl;
				check = false;
			}
			gdtiente[i].Xuat();
			cout << endl;
		}
	}
	if (check) cout << "Khong Co Giao Dich Nao Tren 1 Ty VND";
	cout << endl;
	return 0;
}