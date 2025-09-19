

#include <iostream>
#include <string>

using namespace std;

	
struct sinhvien {
	string hoten;
	float toan, van;
	float diemtb() {
		return (toan + van) / 2.0;
	}
};

void Nhap(sinhvien &sv) {
	cout << "Nhap ho ten: ";
	getline(cin, sv.hoten);
	cout << "Nhap diem toan: ";
	cin >> sv.toan;
	cout << "Nhap diem van: ";
	cin >> sv.van;
}

void Xuat(sinhvien sv) {
	cout << sv.hoten << " " << sv.diemtb();
}

int main() {
	sinhvien sv;
	Nhap(sv);
	Xuat(sv);
	return 0;
}