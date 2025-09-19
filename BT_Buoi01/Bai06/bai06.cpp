
#include <iostream>
#include <string>
#include <vector>

using namespace std;


struct sinhvien {
	string hoten;
	float toan, van;
	float diemtb() {
		return (toan + van) / 2.0;
	}
};

void Nhap(sinhvien& sv) {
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
	int n;
	cout << "Nhap so sinh vien: ";
	cin >> n;
	vector<sinhvien> arr;
	for (int i = 1; i <= n; i++) {
		cin.ignore();
		cout << "Nhap thong tin sinh vien thu " << i << endl;
		sinhvien x;
		Nhap(x);
		arr.push_back(x);
	}
	sinhvien dc = arr[0], dt = arr[0];
	for (int i = 0; i < n; i++) {
		if (arr[i].diemtb() > dc.diemtb()) dc = arr[i];
		if (arr[i].diemtb() < dt.diemtb()) dt = arr[i];
	}
	cout << "Sinh vien diem cao nhat: ";
	Xuat(dc);
	cout << endl;
	cout << "Sinh vien diem thap nhat: ";
	Xuat(dt);
	return 0;
}