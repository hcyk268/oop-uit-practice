

#include "phanso.h"

using namespace std;


int main() {
	PhanSo a, b;
	a.nhap();
	b.nhap();
	cout << "Tong hai phan so la: " << a + b << endl;
	cout << "Hieu hai phan so la: " << a - b << endl;
	cout << "Tich hai phan so la: " << a * b << endl;
	cout << "Thuong hai phan so: " << a / b << endl;
	return 0;
}