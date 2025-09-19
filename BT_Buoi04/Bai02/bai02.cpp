

#include "cPhanSo.h"

using namespace std;

int main() {
	cPhanSo p1, p2;
	cout << "Nhap tu va mau phan so thu nhat: ";
	cin >> p1;
	cout << "Nhap tu va mau phan so thu hai: ";
	cin >> p2;
	cPhanSo KQ;
	KQ = p1 + p2;
	cout << "Tong hai phan so: " << KQ << endl;
	KQ = p1 - p2;
	cout << "Hieu hai phan so: " << KQ << endl;
	KQ = p1 * p2;
	cout << "Tich hai phan so: " << KQ << endl;
	if (p2.laygiatri() == 0) {
		cout << "Khong the lay thuong" << endl;
	} else {
		KQ = p1 / p2;
		cout << "Thuong hai phan so: " << KQ << endl;
	}
	if (p1 == p2) {
		cout << "Hai phan so bang nhau" << endl;
	}
	if (p1 < p2) {
		cout << p1 << " be hon " << p2 << endl;
	}
	if (p1 > p2) {
		cout << p1 << " lon hon " << p2 << endl;
	}
	return 0;
}