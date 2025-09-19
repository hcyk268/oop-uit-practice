

#include "cArray.h"

using namespace std;

int main() {
	cArray arr;
	cout << "Mang ngau nhien: ";
	arr.xuat();
	cout << endl;

	int x;
	cout << "Nhap x: ";
	cin >> x;
	cout << "So lan xuat hien trong mang cua " << x << " la: " << arr.demx(x) << endl;

	if (arr.kiemtramangtang()) {
		cout << "Mang ngau nhien la mang tang" << endl;
	} else {
		cout << "Mang ngau nhien khong phai la mang tang" << endl;
	}

	int minle = arr.findminle();
	if (minle == 2) {
		cout << "Mang khong co so le" << endl;
	}
	else {
		cout << "So le nho nhat cua mang: " << minle << endl;
	}

	int sntm = arr.sntmax();
	if (sntm == -1) {
		cout << "Mang khong co so nguyen to" << endl;
	} else {
		cout << "So nguyen to lon nhat: " << sntm << endl;
	}

	arr.sapxeptang();
	cout << "Mang sau khi sap xep tang: ";
	arr.xuat();
	cout << endl;

	arr.sapxepgiam();
	cout << "Mang sau khi sap xep giam: ";
	arr.xuat();
	return 0;
}