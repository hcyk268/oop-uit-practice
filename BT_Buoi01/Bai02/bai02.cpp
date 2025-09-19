#include <iostream>

using namespace std;

struct PhanSo {
	int tu;
	int mau;
};

void Nhap(PhanSo& p) {
	cin >> p.tu >> p.mau;
	if (p.mau == 0) {
		cout << "Phan so khong hop le, vui long nhap lai: ";
		Nhap(p);
	}
}

void Xuat(PhanSo p) {
	if (p.mau < 0) {
		cout << (-1) * p.tu << "/" << (-1) * p.mau;
	}
	else {
		cout << p.tu << "/" << p.mau;
	}
}

int main() {
	PhanSo ps1, ps2;
	cout << "Nhap phan so thu nhat: ";
	Nhap(ps1);
	cout << "Nhap phan so thu hai: ";
	Nhap(ps2);
	cout << "Phan so lon nhat: ";
	if ((1.0 * ps1.tu / ps1.mau) > (1.0 * ps2.tu / ps2.mau)) {
		Xuat(ps1);
	}
	else {
		Xuat(ps2);
	}
	return 0;
}