

#include "DaThuc.h"

using namespace std;


int main() {
	DaThuc dt1, dt2;

	cout << "Nhap Da Thuc Thu Nhat" << endl;
	cin >> dt1;
	cout << "Nhap Da Thuc Thu Hai" << endl;
	cin >> dt2;

	cout << endl;
	cout << "Da Thuc Thu Nhat: " << dt1 << endl;
	cout << "Da Thuc Thu Hai: " << dt2 << endl;

	cout << "Tong Hai Da Thuc: " << dt1 + dt2 << endl;
	cout << "Hieu Hai Da Thuc: " << dt1 - dt2 << endl;
	cout << "Tich Hai Da Thuc: " << dt1 * dt2 << endl;

	double k;
	cout << "Nhap gia tri can tinh: ";
	cin >> k;
	cout << "Voi x = " << k << ", Da Thuc Thu Nhat Co Gia Tri: " << dt1.laygiatrifx(k) << endl;
	cout << "Voi x = " << k << ", Da Thuc Thu Hai Co Gia Tri: " << dt2.laygiatrifx(k) << endl;
	return 0;
}