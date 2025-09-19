

#include "cDate.h"
#include <iomanip>

using namespace std;

int main() {
	int tongtien;
	cDate day1, day2;
	cout << "Nhap ngay, thang va nam gui tien vao ngan hang: ";
	cin >> day1;

	int tien;
	cout << "Nhap so tien gui vao ban dau: ";
	cin >> tien;
	
	float lai;
	cout << "Nhap lai suat mot nam(%): ";
	cin >> lai;

	cout << "Nhap ngay, thang va nam rut tien ra khoi ngan hang: ";
	cin >> day2;

	cout << "Lai suat tu " << day1 << " den " << day2 << " la: ";
	cout << fixed << setprecision(0) << (float)tien * pow((1 + float(lai) / 36500), day2 - day1) - tien << endl; //lai kep
	return 0;
}