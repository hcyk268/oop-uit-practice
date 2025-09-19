


#include "cDaGiac.h"

using namespace std;

float nhaptile(string loaitile) {
	float tl;
	cout << "Nhap ti le muon " << loaitile << " bao nhieu lan : ";
	cin >> tl;
	while (tl <= 0) {
		cout << "Ti le khong the nho hon bang 0, vui long nhap lai: ";
		cin >> tl;
	}
	return tl;
}

int main() {
	cDaGiac hinhdagiac;
	hinhdagiac.nhap();
	cout << "Cac diem cua da giac: ";
	hinhdagiac.xuat();
	
	cout << endl;
	cout << "Chu vi da giac: " << hinhdagiac.chuvi() << endl;
	cout << "Dien tich da giac: " << hinhdagiac.dientich() << endl;

	double dx, dy;
	cout << endl;
	cout << "Nhap khoang tinh tien theo chieu ngang va doc: ";
	cin >> dx >> dy;
	hinhdagiac.tinhtien(dx, dy);
	cout << "Cac diem cua da giac sau khi tinh tien: ";
	hinhdagiac.xuat();

	float goc;
	cout << endl;
	cout << "Nhap goc quay(do): ";
	cin >> goc;
	hinhdagiac.quay(goc);
	cout << "Cac diem cua da giac sau khi quay: ";
	hinhdagiac.xuat();

	float tile;
	cout << endl;
	tile = nhaptile("phong to");
	hinhdagiac.phongto(tile);
	cout << "Cac diem cua da giac sau khi phong to: ";
	hinhdagiac.xuat();

	cout << endl;
	tile = nhaptile("thu nho");
	hinhdagiac.thunho(tile);
	cout << "Cac diem cua da giac sau khi thu nho: ";
	hinhdagiac.xuat();
	return 0;
}