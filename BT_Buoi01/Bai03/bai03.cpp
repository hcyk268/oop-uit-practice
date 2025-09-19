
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

PhanSo rutgon(PhanSo p) {
	int uc = ucln(p.tu, p.mau);
	return { (p.tu / uc),(p.mau / uc) };
}

PhanSo tong(PhanSo a, PhanSo b) {
	PhanSo c;
	c.tu = a.tu * b.mau + b.tu * a.mau;
	c.mau = a.mau * b.mau;
	c = rutgon(c);
	return c;
}

PhanSo hieu(PhanSo a, PhanSo b) {
	PhanSo c;
	c.tu = a.tu * b.mau - b.tu * a.mau;
	c.mau = a.mau * b.mau;
	c = rutgon(c);
	return c;
}

PhanSo tich(PhanSo a, PhanSo b) {
	PhanSo c;
	c.tu = a.tu * b.tu;
	c.mau = a.mau * b.mau;
	c = rutgon(c);
	return c;
}

PhanSo thuong(PhanSo a, PhanSo b) {
	PhanSo c;
	c.tu = a.tu * b.mau;
	c.mau = a.mau * b.tu;
	c = rutgon(c);
	return c;
}

int main() {
	PhanSo ps1, ps2;
	cout << "Nhap phan so thu nhat: ";
	Nhap(ps1);
	cout << "Nhap phan so thu hai: ";
	Nhap(ps2);
	Xuat(ps1); cout << " + "; Xuat(ps2); cout << " = "; Xuat(tong(ps1, ps2)); cout << endl;
	Xuat(ps1); cout << " - "; Xuat(ps2); cout << " = "; Xuat(hieu(ps1, ps2)); cout << endl;
	Xuat(ps1); cout << " * "; Xuat(ps2); cout << " = "; Xuat(tich(ps1, ps2)); cout << endl;
	Xuat(ps1); cout << " / "; Xuat(ps2); cout << " = "; Xuat(thuong(ps1, ps2)); cout << endl;
	return 0;
}