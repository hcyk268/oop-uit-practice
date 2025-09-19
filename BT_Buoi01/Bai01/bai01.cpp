#include <iostream>

using namespace std;

int ucln(int a, int b) {
	if (b == 0) return a;
	return ucln(b, a % b);
}

struct PhanSo {
	int tu;
	int mau;
};

void Nhap(PhanSo &p) {
	cin >> p.tu >> p.mau;
	if (p.mau == 0) {
		cout << "Phan so khong hop le, vui long nhap lai: ";
		Nhap(p);
	}
}

void Xuat(PhanSo p) {
	if (p.mau < 0) {
		cout << (-1) * p.tu << "/" << (-1) * p.mau;
	} else {
		cout << p.tu << "/" << p.mau;
	}
}

PhanSo rutgon(PhanSo p) {
	int uc = ucln(p.tu, p.mau);
	return {(p.tu / uc),(p.mau / uc)};
}

int main() {
	PhanSo ps;
	cout << "Nhap tu va mau cua phan so: ";
	Nhap(ps);
	ps = rutgon(ps);
	cout << "Phan so sau khi rut gon: ";
	Xuat(ps);
	return 0;
}