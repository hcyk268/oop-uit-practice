

#include "thoigian.h"

using namespace std;


int main() {
	thoigian tg;

	tg.nhap();
	cout << tg.geth() << ":" << tg.getp() << ":" << tg.gets() << endl;

	int temp;

	cout << "Nhap gio muon thay doi: ";
	cin >> temp;
	while (temp < 0 || temp > 24) {
		cout << "Khong hop le, vui long nhap lai: ";
		cin >> temp;
	}
	tg.seth(temp);

	cout << "Nhap phut muon thay doi: ";
	cin >> temp;
	while (temp < 0 || temp > 60) {
		cout << "Khong hop le, vui long nhap lai: ";
		cin >> temp;
	}
	tg.setp(temp);

	cout << "Nhap giay muon thay doi: ";
	cin >> temp;
	while (temp < 0 || temp > 60) {
		cout << "Khong hop le, vui long nhap lai: ";
		cin >> temp;
	}
	tg.sets(temp);

	cout << "Thoi gian sau khi thay doi: ";
	tg.xuat();

	cout << "Nhap so giay muon tang/giam: ";
	cin >> temp;
	tg.updowns(temp);
	tg.xuat();

	cout << "Nhap so phut muon tang/giam: ";
	cin >> temp;
	tg.updownp(temp);
	tg.xuat();

	cout << "Nhap so gio muon tang/giam: ";
	cin >> temp;
	tg.updownh(temp);
	tg.xuat();


	return 0;
}