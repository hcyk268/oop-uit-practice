


#include "cDSPhanSo.h"

using namespace std;

int main() {
	cDSPhanSo dsps;
	dsps.nhap();
	if (dsps.laysoluongphanso() == 0) return 0;
	cout << "Danh sach phan so vua nhap: ";
	dsps.xuat();
	cout << endl;

	cout << "Tong cac phan so cua day la: " << dsps.tongcacphanso() << endl;

	cout << "Phan so lon nhat trong day la: "; 
	dsps.psln().xuat();
	cout << endl;

	cout << "Phan so nho nhat trong day la: ";
	dsps.psnn().xuat();
	cout << endl;

	PhanSo kq = dsps.tulasntln();
	if (kq.layptu() != -1) {
		cout << "Phan so co tu la so nguyen to lon nhat: ";
		kq.xuat();
	} else {
		cout << "Khong co phan so co tu la so nguyen to";
	}
	cout << endl;

	dsps.sapxeptang();
	cout << "Day phan so tang dan: ";
	dsps.xuat();
	cout << endl;

	dsps.sapxepgiam();
	cout << "Day phan so giam dan: ";
	dsps.xuat();
	cout << endl;
	return 0;
}