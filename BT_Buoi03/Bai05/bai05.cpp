


#include "cDaThuc.h"

using namespace std;

int main() {
	cDaThuc dt1, dt2;

	dt1.nhap();
	cout << "Da thuc vua nhap: ";
	dt1.xuat();

	dt2.nhap();
	cout << "Da thuc vua nhap: ";
	dt2.xuat();

	double x;
	cout << "Nhap bien x can tinh: ";
	cin >> x;
	cout << "Ket qua da thuc 1 voi x = " << x << " la: " << fixed << setprecision(2) << dt1.layfx(x) << endl;
	cout << "Ket qua da thuc 2 voi x = " << x << " la: " << fixed << setprecision(2) << dt2.layfx(x) << endl;

	cDaThuc kqc = dt1.cong(dt2);
	cout << "Tong hai da thuc la: ";
	kqc.xuat();

	cDaThuc kqt = dt1.tru(dt2);
	cout << "Hieu hai da thuc la: ";
	kqt.xuat();

	return 0;
}