

#include <iostream>
#include <algorithm>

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

bool cmpt(PhanSo a, PhanSo b) {
	return (1.0 * a.tu / a.mau) < (1.0 * b.tu / b.mau);
}

bool cmpd(PhanSo a, PhanSo b) {
	return (1.0 * a.tu / a.mau) > (1.0 * b.tu / b.mau);
}

int main() {
	int n;
	cout << "Nhap n: ";
	cin >> n;
	PhanSo arr[1000];
	for (int i = 0; i < n; i++) {
		cout << "Nhap phan so thu " << i + 1 << ": ";
		Nhap(arr[i]);
	}
	PhanSo mps = arr[0];
	for (int i = 0; i < n; i++) {
		if ((1.0*arr[i].tu/arr[i].mau) > (1.0*mps.tu/mps.mau)) {
			mps = arr[i];
		}
	}
	cout << "Phan so lon nhat: ";
	Xuat(mps);
	cout << endl;
	sort(arr, arr + n, cmpt);
	cout << "Mang phan so tang dan: ";
	for (int i = 0; i < n; i++) {
		Xuat(arr[i]);
		cout << " ";
	}
	cout << endl;
	sort(arr, arr + n, cmpd);
	cout << "Mang phan so giam dan: ";
	for (int i = 0; i < n; i++) {
		Xuat(arr[i]);
		cout << " ";
	}
	return 0;
}