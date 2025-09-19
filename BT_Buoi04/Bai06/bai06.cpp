


#include "cVector.h"
#include "cMatrix.h"

using namespace std;


int main() {
	cVector v;
	cout << "Nhap Mot Vector" << endl;
	cin >> v;
	cout << "Vector Vua Nhap: ";
	cout << v << endl;

	cMatrix m1;
	cout << "Nhap Mot Ma Tran" << endl;
	cin >> m1;
	cout << "Ma Tran Vua Nhap" << endl;
	cout << m1 << endl;

	if (v.laychieu() == m1.laycot()) {
		cout << "Tich Cua Vector Va Ma Tran: ";
		cout << v * m1 << endl;
	} else {
		cout << "Vector Va Ma Tran Khong Lay Tich Duoc" << endl;
	}

	cMatrix m2;
	cout << "Nhap Them Mot Ma Tran" << endl;
	cin >> m2;
	cout << "Ma Tran Vua Nhap" << endl;
	cout << m2 << endl;

	if (m1.laycot() == m2.layhang()) {
		cout << "Tich Hai Ma Tran" << endl;
		cout << m1 * m2 << endl;
	} else {
		cout << "Hai Ma Tran Khong Lay Tich Duoc" << endl;
	}
	return 0;
}